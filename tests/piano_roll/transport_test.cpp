// transport_test.cpp — the Piano Roll's PLAY / STOP / RESET buttons, driven
// through the REAL module class and process(), not a copy of it. Links against
// Rack itself, so it builds with MinGW: see README.md.
#include <algorithm>
#include <atomic>
#include <cmath>
#include <cstdio>
#include <set>
#include <vector>

#include "plugin.hpp"
#include "vgLib-2.0/constants.h"

#include "modules/PianoRoll/PianoRollGeometry.hpp"
#include "modules/PianoRoll/PianoRollNote.hpp"
#include "modules/PianoRoll/PianoRoll.hpp"

static int fails = 0;
static void check(const char *what, bool ok)
{
    printf("  %s  %s\n", ok ? "ok  " : "FAIL", what);
    if (!ok) fails++;
}

// One module plus the clock cable feeding it. A step is 100 samples.
struct Rig
{
    static const int STEP = 100;
    PianoRoll m;

    Rig()
    {
        m.inputs[PianoRoll::CLOCK_INPUT].channels = 1;
        for (int t = 0; t < PianoRoll::TRACKS; t++) m.outputs[PianoRoll::GATE_OUTPUTS + t].channels = 1;
        run(STEP);      // settle the Schmitts on a low clock
    }

    void run(int samples)
    {
        Module::ProcessArgs args;
        args.sampleRate = 48000.f;
        args.sampleTime = 1.f / 48000.f;
        args.frame = 0;
        for (int i = 0; i < samples; i++) m.process(args);
    }

    // One clock pulse and the rest of its step.
    void clock(int pulses = 1)
    {
        for (int i = 0; i < pulses; i++)
        {
            m.inputs[PianoRoll::CLOCK_INPUT].setVoltage(10.f);
            run(STEP / 2);
            m.inputs[PianoRoll::CLOCK_INPUT].setVoltage(0.f);
            run(STEP / 2);
        }
    }

    // A click: held for a while, as a mouse press is, then released.
    void press(int param)
    {
        m.params[param].setValue(1.f);
        run(20);
        m.params[param].setValue(0.f);
        run(20);
    }

    // The recording inputs, as `channels` keys.
    void patchKeys(int channels)
    {
        m.inputs[PianoRoll::REC_GATE_INPUT].channels = channels;
        m.inputs[PianoRoll::REC_VOCT_INPUT].channels = channels;
        m.outputs[PianoRoll::VOCT_OUTPUTS].channels = 1;
        m.outputs[PianoRoll::VELOCITY_OUTPUTS].channels = 1;
        run(5);
    }
    void key(int channel, bool down, float voct = 0.f)
    {
        m.inputs[PianoRoll::REC_VOCT_INPUT].setVoltage(voct, channel);
        m.inputs[PianoRoll::REC_GATE_INPUT].setVoltage(down ? 10.f : 0.f, channel);
        run(5);
    }

    int channels(int track = 0) { return m.outputs[PianoRoll::GATE_OUTPUTS + track].getChannels(); }
    bool gateOn(int channel, int track = 0) { return m.outputs[PianoRoll::GATE_OUTPUTS + track].getVoltage(channel) > 5.f; }
    float voct(int channel) { return m.outputs[PianoRoll::VOCT_OUTPUTS].getVoltage(channel); }

    // What the editor does each frame.
    int drain()
    {
        int count = 0;
        while (m.capture_read != m.capture_write.load())
        {
            PianoRoll::CapturedNote c = m.capture_ring[m.capture_read++ % PianoRoll::CAPTURE_RING];
            m.addNote(c.pitch, c.start, c.length, c.track, c.velocity);
            count++;
        }
        return count;
    }

    bool gate() { return m.outputs[PianoRoll::GATE_OUTPUTS].getVoltage(0) > 5.f; }
};

int main()
{
    printf("Defaults\n");
    {
        Rig r;
        check("a new module is running", r.m.running);
        r.clock(3);
        check("the clock advances it with no button pressed", r.m.position == 2);
    }

    printf("\nPLAY toggles\n");
    {
        Rig r;
        r.m.addNote(60, 0, 8, 0);
        r.clock(3);
        check("a note is sounding", r.gate());
        r.press(PianoRoll::PLAY_PARAM);
        check("PLAY while running stops it", !r.m.running);
        check("... and drops the gate", !r.gate());
        r.clock(5);
        check("... and the clock no longer moves the playhead", r.m.position == 2 && r.m.playhead_position == 2);
        check("... and it does not read as playing", !r.m.isPlaying());
        r.press(PianoRoll::PLAY_PARAM);
        check("PLAY again runs", r.m.running);
        check("... without moving until the next pulse", r.m.position == 2);
        r.clock();
        check("... then resumes from where it stopped", r.m.position == 3);
        r.m.params[PianoRoll::PLAY_PARAM].setValue(1.f);
        r.run(500);
        check("holding PLAY toggles once, not every sample", !r.m.running);
    }

    printf("\nSTOP only ever stops\n");
    {
        Rig r;
        r.m.addNote(60, 0, 8, 0);
        r.clock(3);
        r.press(PianoRoll::STOP_PARAM);
        check("STOP stops, gate low", !r.m.running && !r.gate());
        check("... leaving the playhead alone", r.m.playhead_position == 2);
        r.press(PianoRoll::STOP_PARAM);
        r.clock(2);
        check("a second STOP does not start it", !r.m.running && r.m.position == 2);
    }

    printf("\nRESET\n");
    {
        Rig r;
        r.clock(6);
        r.press(PianoRoll::RESET_PARAM);
        check("RESET while running rewinds and keeps running", r.m.position == -1 && r.m.running);
        r.clock();
        check("... and the next pulse plays step 0", r.m.position == 0);

        r.clock(4);
        r.press(PianoRoll::STOP_PARAM);
        r.press(PianoRoll::RESET_PARAM);
        check("RESET while stopped rewinds and stays stopped", r.m.position == -1 && !r.m.running);
        r.m.addNote(60, 0, 2, 0);
        r.press(PianoRoll::PLAY_PARAM);
        r.clock();
        check("... and PLAY then starts from the first note", r.m.position == 0 && r.gate());

        r.clock(4);
        r.press(PianoRoll::STOP_PARAM);
        r.m.inputs[PianoRoll::RESET_INPUT].channels = 1;
        r.m.inputs[PianoRoll::RESET_INPUT].setVoltage(0.f);
        r.run(5);
        r.m.inputs[PianoRoll::RESET_INPUT].setVoltage(10.f);
        r.run(5);
        check("the RST jack does the same", r.m.position == -1 && !r.m.running);
    }

    printf("\nRecording\n");
    {
        Rig r;
        r.m.rec_armed = true;
        r.m.inputs[PianoRoll::REC_GATE_INPUT].channels = 1;
        r.m.inputs[PianoRoll::REC_VOCT_INPUT].channels = 1;
        r.clock(3);
        r.m.inputs[PianoRoll::REC_GATE_INPUT].setVoltage(10.f);
        r.clock(2);
        check("a held gate is being recorded", r.m.record_voices[0].holding);
        r.press(PianoRoll::STOP_PARAM);
        check("STOP discards the note in flight", !r.m.record_voices[0].holding && r.m.capture_write.load() == 0);
        r.clock(2);
        r.press(PianoRoll::PLAY_PARAM);
        r.clock(1);
        check("PLAY with the gate still high does not record half a note", !r.m.record_voices[0].holding);
        r.m.inputs[PianoRoll::REC_GATE_INPUT].setVoltage(0.f);
        r.run(5);

        r.press(PianoRoll::STOP_PARAM);
        r.press(PianoRoll::RESET_PARAM);
        r.run(300);                                    // long past half a step
        r.press(PianoRoll::PLAY_PARAM);
        r.m.inputs[PianoRoll::REC_GATE_INPUT].setVoltage(10.f);
        r.run(2);
        check("a note played just before the first pulse lands on step 0",
              r.m.record_voices[0].holding && r.m.record_voices[0].start_step == 0);
    }

    printf("\nMonitoring\n");
    {
        Rig r;
        r.patchKeys(1);
        check("an empty track with a mono keyboard stays mono", r.channels() == 1);
        r.key(0, true, 0.51f);
        check("a key sounds with REC off", r.gateOn(0));
        check("... at the pitch played, unquantized", std::fabs(r.voct(0) - 0.51f) < 1e-6f);
        r.press(PianoRoll::STOP_PARAM);
        check("... and goes on through STOP", r.gateOn(0));
        r.press(PianoRoll::RESET_PARAM);
        check("... and RESET", r.gateOn(0));
        r.key(0, false, 1.f);
        check("letting go drops the gate", !r.gateOn(0));
        check("... and leaves the pitch for the release", std::fabs(r.voct(0) - 0.51f) < 1e-6f);
        r.key(0, true);
        r.m.monitor = false;
        r.run(5);
        check("MON off silences a held key", !r.gateOn(0));
        check("... and nothing was recorded", r.m.capture_write.load() == 0);
    }
    {
        Rig r;
        r.m.addNote(60, 0, 4, 0);
        r.patchKeys(2);
        check("a one-voice track with two keys gets 3 channels", r.channels() == 3);
        r.clock();
        r.key(0, true, 1.f);
        r.key(1, true, 2.f);
        check("live notes layer over the sequence", r.gateOn(0) && r.gateOn(1) && r.gateOn(2));
        check("... without moving its pitch", r.voct(0) == 0.f && r.voct(1) == 1.f && r.voct(2) == 2.f);
        r.clock(4);
        check("the sequenced note ends on time, the keys hold", !r.gateOn(0) && r.gateOn(1) && r.gateOn(2));
        r.key(0, false);
        r.key(1, false);
        r.key(0, true);
        check("a key alone takes channel 1, for mono voices", r.gateOn(0) && !r.gateOn(1));
        r.press(PianoRoll::RESET_PARAM);
        r.clock();
        check("a sequenced note then goes beside it", r.gateOn(0) && r.gateOn(1));
        r.m.clearNotes();
        r.run(5);
        check("deleting the notes does not cut the held key", r.gateOn(0));
        r.m.active_track = 3;
        r.run(60);
        check("switching tracks moves the held key", !r.gateOn(0) && r.gateOn(0, 3));
    }
    {
        Rig r;
        for (int i = 0; i < 16; i++) r.m.addNote(60 + i, 0, 4, 0);
        r.patchKeys(16);
        check("the channel count is capped at 16", r.channels() == 16);
        r.clock();
        for (int i = 0; i < 16; i++) r.key(i, true);
        check("keys with no free channel are simply not heard", r.m.live_voices[0].track < 0);
    }

    printf("\nA note played early\n");
    for (int monitored = 0; monitored < 2; monitored++)
    {
        Rig r;
        r.m.monitor = monitored != 0;
        r.m.rec_armed = true;
        r.patchKeys(1);
        r.clock(3);                                    // playing step 2, next is 3
        r.key(0, true);                                // past half way: snaps to 3
        check("it snaps to the step ahead", r.m.record_voices[0].start_step == 3);
        r.key(0, false);
        int before = r.drain();
        r.clock();
        if (monitored)
        {
            check("MON on: it is not played a second time", before == 0 && !r.gateOn(0));
            check("... but is in the pattern", r.drain() == 1 && r.m.notes[0].start == 3);
            r.clock(64);
            check("... and plays next time round", r.m.position == 3 && r.m.voices[0][0].active);
        }
        else
        {
            check("MON off: it is committed at once and heard on its step",
                  before == 1 && r.m.voices[0][0].active);
        }
    }
    {
        Rig r;
        r.m.rec_armed = true;
        r.patchKeys(1);
        r.clock(3);
        r.key(0, true);
        r.key(0, false);
        r.press(PianoRoll::STOP_PARAM);
        check("STOP keeps an early note that was finished", r.drain() == 1);
        r.press(PianoRoll::PLAY_PARAM);
        r.clock(3);
        r.key(0, true);
        r.key(0, false);
        r.run(400);
        check("so does the clock stopping", r.drain() == 1);
    }

    printf("\nPersistence\n");
    {
        Rig r;
        r.press(PianoRoll::STOP_PARAM);
        json_t *saved = r.m.dataToJson();
        Rig s;
        s.m.dataFromJson(saved);
        check("a stopped module loads stopped", !s.m.running);
        json_object_del(saved, "running");
        Rig old;
        old.m.dataFromJson(saved);
        check("a patch from before the transport loads running", old.m.running);
        check("monitoring is on in a new module and saved", old.m.monitor && s.m.monitor);
        json_object_del(saved, "monitor");
        old.m.dataFromJson(saved);
        check("... but off in a patch from before it", !old.m.monitor);
        json_decref(saved);
    }

    printf("\n%s (%d failure%s)\n", fails ? "FAILED" : "ALL PASS", fails, fails == 1 ? "" : "s");
    return fails ? 1 : 0;
}
