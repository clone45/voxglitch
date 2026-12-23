# Chorus Poly

![The Chorus Poly engine](../images/engine_chorus_poly.jpg)

Chorus Poly is a polyphonic analog-style synthesizer voice modelled on the classic polyphonic synthesizers of the 1980s. Each note has one oscillator with a sawtooth, a pulse wave and a sub-oscillator, a resonant low-pass filter, and two envelopes. Up to four oscillators per note can be stacked in unison or as a chord. All notes share one LFO, a high-pass filter and a stereo chorus. Chorus Poly is designed for synth strings, pads, polyphonic brass, chord stabs and pulse basses.

## How it makes sound

Chorus Poly uses subtractive synthesis. An oscillator produces waveforms containing many harmonics, a filter removes some of those harmonics, and an envelope controls the filter and volume over the duration of each note. Each note passes through the following stages:

- **The DCO.** DCO stands for digitally controlled oscillator. The classic polyphonic synthesizers used this design to keep every voice in tune. Chorus Poly's oscillator produces three synchronized waveforms simultaneously. The **sawtooth** can be switched on or off. The **pulse wave** can be switched on or off, and its width can be set manually or modulated. The **sub-oscillator** produces a square wave one octave below the played note and has its own level control. A shared **noise** generator can also be mixed with these waveforms. The pulse wave and sawtooth are phase-aligned so that their combined signal sounds fuller and has a higher level than either waveform alone. The oscillators run continuously without restarting their waveforms when a new note is played. They do not drift or detune relative to each other, so the voices remain exactly in tune.
- **The VCF** is a 24 dB per octave resonant low-pass filter. This figure indicates the rate at which the filter attenuates frequencies above the cutoff. The cutoff is modulated by the envelope, the LFO, the pitch of the played note and its velocity. At high resonance settings, the filter produces its own tone.
- **The VCA** is an amplifier controlled by either the envelope or the key's gate (on while the key is held and off when it is released).
- **Two envelopes** (ADSR) are provided per note. The first controls the filter, the amplifier (when the VCA follows the envelope) and, optionally, the pulse width. The second, ENV 2, can control the amplifier separately.

Each voice is mono. After the voices are summed, the signal passes through a **high-pass filter** with fixed settings, the **LEVEL** control and a **stereo chorus**. The chorus mixes the signal with slightly delayed copies whose delay times vary continuously, increasing the perceived width of the sound and adding subtle modulation. The chorus produces the stereo signal. An **echo** and a **reverb** follow the chorus. With the chorus, echo and reverb off, both outputs carry the same mono signal.

Chorus Poly plays up to 6 notes at once.

## The screen

The screen is divided into sections, each with a heading bar. From top to bottom, the rows are:

- **SIGNAL**
- **LFO** and **DCO**
- **STACK**, **BEND**, **HPF** and **VCF**
- **ENV**, **VCA** and **ENV 2**
- **PLAY**, **CHORUS**, **ECHO** and **ROOM**

Use the scroll bar at the right edge of the screen to access the lower rows.

Most controls are vertical **faders**. Controls that select fixed settings are small **knobs** with one tick mark for each setting. The current setting is displayed below the knob, for example **8'** under RANGE or **MAN** under the PWM MODE knob. Turn these knobs as you would any other knob. The pointer moves between the fixed positions. The **HPF** fader is an exception, with five fixed positions and no text below it. The **GLIDE**, **VEL**, **BEND** and bend **TIME** knobs are also exceptions, as they are continuous controls.

The two waveform switches in the DCO section have no text labels. Instead, each knob has a small illustration of its respective waveform, either a pulse wave or a sawtooth, above it.

### Using the faders

- **Click** anywhere on a fader's track to move the handle to that position.
- **Drag** the handle up or down. If you start dragging directly on the handle, it moves relative to its current position without changing position abruptly.
- Double-clicking does not reset a fader. Each click positions the handle independently. To reset a fader, right-click it and use Rack's menu.

### The title-line readout

Hover over a control to see its name and exact value in the title line. The title line displays the control's full name, which may differ from its abbreviated label on the screen. For example, the VCF section's FREQ fader displays `CUTOFF 7.60 KHZ`, and the LFO fader in the DCO section displays `PITCH LFO 0.0 CENTS`. The tables below include the full name where it differs from the label. The readouts use hertz for the LFO rate and filter cutoff, milliseconds or seconds for times, cents (hundredths of a semitone) for vibrato depth, octaves for the filter's envelope and LFO modulation amounts, and percentages for levels, resonance, key follow, sustain and velocity.

### On the routing screen

On the routing screen, the controls are grouped under the tabs LFO, DCO, HPF, VCF, VCA, ENV, CHORUS, PLAY, STACK, ENV 2, BEND and SPACE, and are listed by their full names. SPACE contains the echo and the reverb. Cutoff responds to P1/P2 at 1 V per octave. Sub, Noise, Level, Sustain, Detune, Sustain 2, Echo, Echo repeats and Room are unipolar (0 V to 10 V). The other continuous controls are bipolar. Chorus Poly has no trigger functions.

## SIGNAL

SIGNAL displays the audio signal at different stages of synthesis and processing. It contains no controls.

| Display | What it shows |
|---|---|
| **DCO** | Displays two cycles of the oscillator's waveform, including changes in pulse width. The other oscillators of the stack are shown as paler lines. The heading shows the selected stack, for example **DCO MINOR 7**. |
| **VCF** | Displays the combined response of the low-pass and high-pass filters. The heading shows the current cutoff frequency. While a note is sounding, the curve moves with the envelope and the LFO. The dashed curve shows the response when the envelope is at its maximum level. |
| **ENV** | Displays the envelopes. The heading shows which ones control the sound, for example **ENV + ENV 2**. The solid line represents the loudness, and the dashed line represents the envelope that controls the filter. The dotted vertical line marks the release of the key. The two columns to the right show the current levels. |
| **CHORUS** | Displays the varying delay times of the chorus for the left (L) and right (R) outputs. The heading shows the selected mode. |

## LFO

Chorus Poly has one LFO (low-frequency oscillator) that produces a triangle wave shared by all notes. It can modulate the pitch (vibrato), filter cutoff and pulse width. The modulation depth for each parameter is set in the DCO and VCF sections. Because the LFO is shared, its modulation is synchronized across all notes in a chord.

| Control | What it does |
|---|---|
| **RATE** (full name LFO rate) | Sets the LFO frequency, from 0.10 Hz to 30 Hz. The fader's centre position corresponds to about 1.7 Hz. |
| **DELAY** (full name LFO delay) | Delays the onset of LFO modulation of pitch and cutoff at the start of a phrase. After an initial period without modulation, the modulation depth increases gradually. At the maximum setting, the initial delay is 2.8 seconds and the increase in modulation depth takes another second. The title line shows the combined duration of both stages, up to 3.80 s, or `Off` at zero. |

The delay restarts only when a note begins while no other key is held. If you play legato (holding one key while pressing the next), the LFO continues at full depth. The delay does not apply to pulse-width modulation. In the LFO mode of PWM, the pulse width is modulated from the start of every note.

## DCO

| Control | What it does |
|---|---|
| **RANGE** (text below shows **16'**, **8'** or **4'**) | Sets the octave of the oscillator. At 8', the oscillator produces the pitch of the played note. At 16', it plays one octave lower, and at 4', one octave higher. The settings in feet refer to organ pipe lengths. Halving the pipe length raises the pitch by one octave. |
| **LFO** (full name Pitch LFO) | Sets the depth of pitch modulation from the LFO, which produces vibrato. The readout shows the pitch deviation in cents in each direction, up to 240 cents (about two semitones) at the top. The fader allows finer adjustments near the bottom for setting small amounts of vibrato. The centre position corresponds to 60 cents. At zero, there is no vibrato. |
| **PWM** | Sets the pulse width, from 50 % to 95 %. A 50 % pulse produces a square wave with a hollow tone. Wider settings produce a thinner, more nasal tone. The function of the fader depends on the adjacent MODE knob. In MAN mode, it sets the width directly. In LFO and ENV modes, it sets the maximum width reached during modulation. This control affects only the pulse wave. |
| **MODE** (full name PWM mode; text below shows **LFO**, **MAN**, **ENV** or **FREE**) | Selects the pulse-width modulation source. **LFO** varies the width between 50 % and the PWM setting according to the LFO waveform. This pulse-width modulation (PWM) produces a varying, chorus-like tone commonly used in string and pad sounds. **MAN** (manual) uses the PWM fader setting as a fixed width. **ENV** increases the width from 50 % towards the PWM setting as the envelope rises and decreases it as the envelope falls. In LFO and ENV modes, a PWM setting at the bottom (50 %) produces no modulation. **FREE** gives each note its own modulation at the rate set by SPEED, so the pulse widths of the notes in a chord change independently. |
| **SPEED** (full name PWM speed) | Sets the rate of pulse-width modulation in FREE mode, from 0.05 Hz to 10 Hz. It has no effect in the other modes. |
| **Pulse switch** (drawn as a pulse wave; text below shows **OFF** or **ON**) | Turns the pulse wave on or off. |
| **Sawtooth switch** (drawn as a sawtooth; text below shows **OFF** or **ON**) | Turns the sawtooth wave on or off. The sawtooth has a bright, buzzy tone and contains every harmonic. |
| **SUB** | Sets the level of the sub-oscillator, a square wave one octave below the oscillator. At full level, its peak level is the same as that of the sawtooth. It increases the low-frequency content of bass and chord sounds. |
| **NOISE** | Sets the level of white noise. One noise generator is shared by all voices. Its highest frequencies are attenuated by a fixed filter at 5 kHz. The noise passes through each note's filter and amplifier, so it is affected by the envelope and filter cutoff in the same way as the oscillator waveforms. |

The pulse wave, sawtooth, sub-oscillator and noise are mixed before entering the filter. If both switches are off and SUB and NOISE are at zero, the engine is silent. When a waveform is switched on or off while notes are playing, its level changes gradually over a short period to prevent clicks. When all three waveforms are at full level, the filter's input slightly compresses the peaks of the combined signal, as in the original circuits. One or two waveforms pass through almost unchanged.

## STACK

Each note has four oscillators that use the same waveform settings. STACK determines their pitches. The sub-oscillator and noise are not stacked.

| Control | What it does |
|---|---|
| **Stack key** (full name Stack) | Displays the selected stack. Click to open the list: **Unison**, **Octave**, **Fifth**, **Major**, **Minor**, **Sus 4**, **Minor 7**, **Major 7** and **Minor 9**. Apart from Unison, each option plays an interval or a chord from a single key. The small keyboard below shows the notes that sound when you play C. |
| **DETUNE** | Sets the pitch differences between the stacked oscillators, up to 40 cents. In Unison, DETUNE also enables the three additional oscillators. At zero, Unison uses only one oscillator. With intervals and chords of up to three notes, it adds a second, slightly detuned oscillator to one or more of the notes. |

Stacking does not change the overall level significantly.

## BEND

BEND changes the pitch at the beginning of each note. The pitch starts above or below the note's normal pitch and gradually returns to it.

| Control | What it does |
|---|---|
| **BEND** | Sets the initial pitch offset, up to 24 semitones above or below the note's normal pitch. At the centre, it is off. The knob provides finer control near the centre. |
| **TIME** (full name Bend time) | Sets how long the pitch takes to reach the note's normal pitch, from 5 ms to 5 seconds. |

In Legato play mode, the bend does not restart when you play a note while holding another key.

## HPF

| Control | What it does |
|---|---|
| **FREQ** (full name HPF) | Selects the setting of a high-pass filter applied to the sum of all voices. A high-pass filter attenuates low frequencies while allowing higher frequencies to pass. The fader has five positions, from bottom to top. **Bass boost** raises the level below about 65 Hz by 6 dB. **Flat** leaves the sound unchanged. **154 Hz**, **339 Hz** and **720 Hz** apply gentle high-pass filtering at the specified cutoff frequencies, with each successive setting attenuating a wider range of low frequencies. |

The HPF fader has no text below it. Hover over it to see the current setting in the title line, for example `HPF FLAT`. The handle moves between the five fixed positions as you drag it. The higher settings are useful for reducing the low-frequency content of chord parts so they do not interfere with the bass in a mix.

## PLAY

The PLAY section contains two controls that affect how notes respond when played. Both controls are knobs rather than faders.

| Control | What it does |
|---|---|
| **GLIDE** | Sets the time taken to transition to the pitch of each new note, from 1 ms to 10 seconds. At zero, the title line shows `Off` and the pitch changes immediately. In the Mono and Legato play modes, the pitch of each new note transitions from the pitch of the previous note, whether or not the previous key is still held. In Poly mode, new notes start at their specified pitch, and GLIDE affects only pitch changes that occur while a note's gate remains high (for example, when a sequencer changes the PITCH voltage of a held note). |
| **VEL** (full name Velocity) | Sets how much velocity affects each note. Lower velocities reduce the note's level and filter cutoff. At 100 %, the note's level is proportional to its velocity, and the lowest velocity reduces the filter cutoff by up to 3 octaves. A note at full velocity sounds the same at any setting. At zero, every note plays at full level without any velocity-based reduction in filter cutoff. |

## VCF

The VCF (voltage-controlled filter) is a 24 dB per octave resonant low-pass filter. It removes frequencies above its cutoff. The cutoff of each note is the sum of FREQ and the modulation from the envelope (ENV), the LFO (LFO), the played key (KYBD) and the velocity (VEL in PLAY).

| Control | What it does |
|---|---|
| **FREQ** (full name Cutoff) | Sets the filter's cutoff frequency, from 20 Hz to 20 kHz. The displayed value is the cutoff for the key C4. KYBD adjusts the cutoff for other keys. The cutoff cannot exceed 20 kHz through envelope modulation, LFO modulation or key tracking. |
| **RES** (full name Reso) | Sets the resonance, which emphasizes frequencies near the cutoff and makes the sound sharper and more pronounced. From about 91 %, the filter self-oscillates, producing a pitched tone. When self-oscillation is enabled, each note that starts from silence applies a small excitation to the filter so that oscillation begins immediately. Raising RES also slightly increases the input level of the filter to partly compensate for the reduction in level caused by resonance. |
| **ENV** (full name Filter env) | Sets how much the envelope changes the cutoff, up to 12 octaves in either direction. The centre position is zero. Above the centre, the cutoff increases as the envelope rises, making the sound brighter during the attack. Below the centre, the cutoff decreases as the envelope rises (an inverted envelope). The fader is more sensitive near the centre to allow precise adjustment of small modulation amounts. Halfway between the centre and the top gives about 4.2 octaves. |
| **LFO** (full name Filter LFO) | Sets how much the LFO changes the cutoff, up to 3.5 octaves in each direction. The fader is more sensitive near the bottom. The centre position gives about 0.9 octaves. The onset of this modulation is delayed by LFO DELAY. At zero, the LFO does not affect the cutoff. |
| **KYBD** (full name Key follow) | Sets how much the cutoff changes according to the played key. At 100 %, the cutoff increases by one octave for each octave increase in note pitch, giving high and low notes a similar brightness. At zero, the cutoff is the same for every key, so high notes sound darker than low notes. Key tracking does not change the cutoff at C4, which is why FREQ displays the cutoff for that key. |

## VCA

The VCA (voltage-controlled amplifier) controls the loudness of each note.

| Control | What it does |
|---|---|
| **MODE** (full name VCA mode; text below shows **ENV**, **GATE** or **ENV 2**) | Selects how the loudness is controlled. **ENV** controls the loudness using the envelope. **GATE** controls the loudness according to whether the key is held. The note reaches full level within about 3 ms of the key being pressed, remains at full level while the key is held, and stops about 6 ms after the key is released. In GATE mode, the envelope still controls the filter (and the pulse width in the ENV mode of PWM). For example, this allows an organ or bass sound to have a plucked filter response while maintaining a constant level. In GATE mode, the release time R has no effect on the loudness. Changing MODE while notes are sounding crossfades between the two modes. **ENV 2** controls the loudness using the second envelope, so the filter and the loudness can change at different rates. |
| **LEVEL** | Sets the output level before the chorus. At 100 %, a single sawtooth note through a fully open filter has a peak level of about 4 V. Chords generally require a much lower setting to avoid activating Nori's output limiter. |

## ENV

The first envelope controls the filter (through ENV in the VCF section), the amplifier (when the VCA MODE is ENV) and the pulse width (when the PWM MODE is ENV).

| Control | What it does |
|---|---|
| **A** (full name Attack) | Sets the time the envelope takes to rise to its maximum level, from 1 ms to 3.25 seconds. The envelope rises quickly at first and more slowly as it approaches its maximum level. When a note starts on a voice that is still sounding, the attack begins at the current envelope level to avoid a temporary reduction in level. |
| **D** (full name Decay) | Sets the time the envelope takes to decrease from its maximum level to the sustain level, from 2 ms to 19.8 seconds. |
| **S** (full name Sustain) | Sets the level the envelope maintains while the key is held, from 0 % to 100 %. |
| **R** (full name Release) | Sets the time the envelope takes to decrease to zero after the key is released, from 2 ms to 19.8 seconds. The release duration is independent of the envelope level at the time of key release. The note ends after exactly the specified time. |

During decay and release, the envelope level decreases quickly at first and more slowly towards the end, as with analog synthesizer envelopes. The faders provide finer adjustment of short times near the bottom of their range. The centre position of A is about 57 ms, and the centre position of D and R is about 200 ms.

## ENV 2

ENV 2 is a second envelope. Its **A**, **D**, **S** and **R** faders (full names Attack 2, Decay 2, Sustain 2 and Release 2) have the same ranges as those of ENV. It controls the loudness when the VCA MODE is **ENV 2**. In the other modes, it has no effect.

## CHORUS

| Control | What it does |
|---|---|
| **MODE** (full name Chorus; text below shows **OFF**, **I**, **II**, **I+II** or **ENSEMBLE**) | Selects the stereo chorus mode. **OFF** passes the signal through unchanged in mono. **I** is a slow chorus (about 0.5 Hz) with a wide stereo image. The delay times of the left and right channels are modulated in opposite directions. **II** uses the same chorus at a faster rate (about 0.9 Hz), producing more noticeable modulation. **I+II** is a fast chorus (about 10 Hz) with a small modulation depth. It produces an almost mono signal with subtle pitch modulation. **ENSEMBLE** is a string-ensemble chorus that distributes three delayed copies of the signal across the left and right channels. Each copy uses both slow and fast delay modulation. The direct signal is not included. This produces a fuller sound with continuous modulation, suitable for string chords. |

Modes I, II and I+II mix the direct and delayed signals in equal proportions without noticeably increasing the overall level. Frequencies above about 10 kHz are attenuated in the delayed signal. Changing MODE while playing fades the delayed signal out and back in over a few milliseconds to prevent clicks.

## ECHO

| Control | What it does |
|---|---|
| **ECHO** | Sets the level of the echoes. The echoes alternate between the left and right, and each repeat contains less high- and low-frequency content than the one before. At zero, the echo is off. |
| **TIME** (full name Echo time) | Sets the time between echoes, from 40 ms to 1 second. |
| **REPEATS** (full name Echo repeats) | Sets how long the echoes continue. |

## ROOM

| Control | What it does |
|---|---|
| **ROOM** | Sets the level of the reverb. At zero, the reverb is off. |
| **SIZE** (full name Room size) | Sets both the size of the simulated space and the reverb decay time, from 0.6 to 7.2 seconds. |

## Tips

- **Start with the waves, the filter and the chorus.** Select the sawtooth, the pulse or both. Adjust FREQ, RES and ENV, then select a chorus mode. These controls have the greatest effect on the sound.
- **For a string or pad sound,** turn the sawtooth on and set KYBD near 100 %. Set A and R to a few hundred milliseconds or more, and select chorus I, II or ENSEMBLE. Compare the chorus modes using the same chord, as each mode produces a considerably different sound.
- **For pulse-width modulation,** turn the pulse wave on, set the PWM MODE to **LFO**, raise PWM, and set RATE to a fairly slow rate. PWM sets the maximum pulse width during modulation. At the bottom of the fader, there is no modulation. Combining the pulse with the sawtooth produces a fuller sound.
- **For a brass sound,** set FREQ low and raise ENV above the centre. Use a short to moderate A, a moderate D and a sustain level below the maximum. This makes the cutoff increase during the attack and then decrease to the sustain level, so each note is initially brighter. With the pulse wave on, setting the PWM MODE to ENV also changes the pulse width according to the envelope controlling the filter.
- **For one-finger chords,** select a chord in STACK and play single notes. Use ECHO for a dub-style chord sound.
- **For a wide lead or brass sound,** select Unison and increase DETUNE slightly.
- **For a bass,** set RANGE to 16', raise SUB, and try the HPF's Bass boost position. For a plucked bass with a constant level, set the VCA MODE to GATE, set S low and D short, and raise ENV. The filter cutoff decreases after each attack while the output level remains constant for as long as the key is held.
- **For delayed vibrato,** raise the DCO section's LFO slightly and raise DELAY. The vibrato gradually increases after the note starts. Play legato to maintain the vibrato between notes.
- **For a filter sweep across a chord,** raise the VCF section's LFO and set a slow RATE. All notes receive the same filter modulation because they share one LFO.
- **For an inverted envelope,** set ENV below the centre and raise FREQ. The cutoff decreases as the envelope rises and increases as the envelope falls.
- **To thin out chords in a mix,** set the HPF fader to 154 Hz or 339 Hz to reduce the low-frequency content.
- **For a whistling, self-oscillating filter,** raise RES above 91 %. The filter oscillates at the cutoff frequency. With KYBD at 100 %, the oscillation frequency follows the pitch of the played keys.
- **For gliding lead or bass lines,** set the play mode to Mono or Legato in the right-click menu and raise GLIDE.
- **Suggested P1/P2 targets** include Cutoff for filter cutoff modulation (it responds at 1 V per octave), PWM for pulse-width changes, Pitch LFO for adding vibrato while playing, Filter env for adjusting the amount of envelope modulation applied to the filter, and Chorus for switching between chorus modes.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
