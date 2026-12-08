# Relay

![The Relay engine](../images/engine_relay.jpg)

Relay is a wave-sequencing engine with vector mixing. Each note is played by four oscillators, each of which plays its own sequence of waves over the duration of the note. The position of a point on a diamond-shaped mixer controls the balance of the four oscillators. This position can change during the note. Relay is suited to pads that change while a chord is held, rhythmic patterns played from a single key, and sounds with different attack and sustain tones.

Relay uses wave-sequencing techniques from synthesizers of the early 1990s. It does not emulate a specific instrument and uses its own set of waves.

## How it makes sound

**Wave sequencing** is the process of playing different waves in succession during a single note. Each of Relay's four oscillators (A, B, C and D) has a sequence of 1 to 32 **steps**. Each step specifies a wave, a duration, a crossfade, a transposition and a level. When a step ends, the oscillator proceeds to the next step. A sequence with one step functions as an ordinary oscillator playing a single wave.

Relay has 348 waves of three kinds:

- **Single cycles** (160): Each wave consists of one waveform period, repeated at the note's pitch. These include basic and analog shapes, harmonic and FM tones, pulse widths, resonant waves, vowels and low-bit waves.
- **One-shots** (124): These sounds play once from the beginning. They include plucks, mallets, bells, percussion, string and brass attacks, consonants and syllables. When a one-shot ends, the oscillator remains silent until the next step.
- **Loops** (64): These sounds contain a section that repeats seamlessly for the duration of the step. They include choirs, breath, strings, brass, organs and noise spectra.

Percussion, noises, whispers and consonants use partial keyboard pitch tracking to preserve their sound characteristics across the keyboard. All other waves use full keyboard pitch tracking.

Durations are measured in **ticks**. Each tick is 1/24 of a beat. A sixteenth note is 6 ticks, an eighth note is 12 ticks, a quarter note is 24 ticks and a bar is 96 ticks. The tempo is set by the TEMPO knob or an external clock.

A **crossfade** is a transition in which one sound fades out while the next fades in. With a crossfade of zero, the transition between steps is immediate, with 1 ms of smoothing. With a longer crossfade, the next step fades in over the final ticks of the current step.

**Vector mixing** controls the balance of four sources using a single point in two dimensions. Each oscillator corresponds to a corner of the diamond, with A on the left, B at the top, C on the right and D at the bottom. When the point is at a corner, only the corresponding oscillator is audible. At the centre, all four oscillators are audible at equal levels, with approximately the same overall loudness as at a corner. MIX X and MIX Y control the position of the point, and a five-point mix envelope can change its position during each note.

The mixed signal passes through GRIT (bit and sample-rate reduction), a 24 dB low-pass filter and an amplitude envelope, followed by Relay's built-in chorus, echo and room reverb. Relay can play up to 6 notes at once.

## The screen

The screen scrolls vertically and contains the following sections, in order from top to bottom:

- **SEQUENCE**: The sequence editor displays one oscillator at a time. The heading identifies the selected oscillator, for example `SEQUENCE A`.
- **OSCILLATORS**: Each oscillator has a row containing a display of the current wave, five knobs and a mode box.
- **MIX**: This section contains the diamond, the mix envelope with its timing and loop controls, and three knobs.
- **SEQUENCE CLOCK** and **GROOVE**: These sections contain timing controls for all four sequences.
- **FILTER**, **AMP ENVELOPE**, **MOD ENVELOPE**, **VIBRATO**, **MOTION**, **GRIT**, **VOICE**, **CHORUS AND ECHO** and **ROOM**.

When you hover over the sequence editor or the diamond, the title line displays a description or value, for example `STEP 3: TRIANGLE HIT, 6 TICKS, XFADE`.

## SEQUENCE

The sequence editor shows one oscillator's sequence at a time. It contains a row of keys, a step strip with a loop bracket above it, and six fields for the selected step. Hover over any control to see a short description in the title line.

### The keys

| Key | What it does |
|---|---|
| **A**, **B**, **C**, **D** | Select which oscillator's sequence the editor displays. The selected key is filled, and the section heading changes to indicate the selected oscillator, for example `SEQUENCE B`. |
| **LOOP** | Selects the order in which the sequence repeats. Successive clicks cycle through `LOOP OFF`, `LOOP FWD`, `BACK+FORTH`, `RANDOM`, `DRUNK`, and back to `LOOP OFF`. The key has a heavy outline when looping is enabled. See [How a sequence plays](#how-a-sequence-plays). |
| **1-16** / **17-32** | Selects the page. The strip displays 16 steps at a time, and the key indicates which page is displayed. Click the key to switch pages. When ADD creates a step beyond 16, the editor switches to the 17-32 page. |
| **ADD** | Inserts a copy of the selected step immediately after it and selects the new step. A sequence can contain up to 32 steps. ADD has no effect when the sequence contains 32 steps. The loop bracket retains its step numbers, so check its range after adding steps within or before the loop. |
| **DEL** | Deletes the selected step. Each subsequent step moves up one position. If the loop bracket extends beyond the new end of the sequence, it is shortened. A sequence must contain at least one step, so DEL has no effect on a one-step sequence. |
| **COPY** | Copies the entire sequence, including all steps, the loop order and the loop bracket. |
| **PASTE** | Replaces the selected oscillator's sequence, loop order and bracket with the copied settings. The key has a heavy outline when a sequence has been copied. If no sequence has been copied, the key has no effect and the title line reads `COPY A SEQUENCE FIRST`. The copied sequence is shared by all Nori modules in Rack, allowing you to copy sequences between oscillators or between Nori modules. |

### The step strip

Each cell in the strip represents one step. A cell displays the following:

- **The wave's outline**, scaled by the step's LEVEL. For a single-cycle wave, the cell displays the waveform. For a one-shot or loop, it displays the volume over the length of the wave, indicating whether the sound is short or sustained.
- **The duration** in ticks at the bottom of the cell, or `GT` for a GATE step.
- **A slant** at the bottom-right corner if the step has a crossfade. Its width indicates the proportion of the step occupied by the crossfade.

Click a cell to select its step. The selected step has a double outline, and its settings appear in the fields below. Hover over a cell to see the step number, wave, duration and whether it has a crossfade, for example `STEP 3: TRIANGLE HIT, 6 TICKS, XFADE`. Cells beyond the end of the sequence appear pale and cannot be selected.

During playback, the filled cell indicates the current step of the most recent note on this oscillator. This allows you to monitor playback while editing the sequence.

### The loop bracket

The bracket is the line above the cells. It marks the first and last steps of the loop and applies to LOOP FWD, BACK+FORTH, RANDOM and DRUNK. The bracket appears pale when looping is disabled. Hover over it to see its range, for example `LOOP 2-5: DRAG ITS ENDS`.

To adjust the bracket, click or drag in the row immediately above the cells. Relay moves the end of the bracket nearest to the mouse pointer to the step under the pointer. Drag that end to the desired step and release the mouse button. The start cannot be moved past the end, and the end cannot be moved before the start. The bracket can cover a single step.

If the loop extends onto the other page, the bracket continues to the edge of the strip without an end mark. Switch pages to view or adjust the other end.

If the bracket covers only one step when you enable looping, Relay extends it to cover the entire sequence.

### The selected step

| Field | What it does |
|---|---|
| **WAVE** | Selects the step's wave. Click the field to open a menu containing 26 wave categories: BASIC, ANALOG, DRAWN, HARMONIC, FM, PWM SET, RESONANT, VOCAL and BIT (single cycles); CHIFF, PLUCK, MALLET, GLASS & METAL, BOW & BLOW, HITS, TINES & BELLS, CONSONANTS, ZAPS and SYLLABLES (one-shots); and CHOIR, WHISPER & AIR, STRINGS, BRASS & WINDS, ORGAN & REED, BEDS and SPECTRA (loops). Hover over a category to display its waves, then click a wave to select it. The current wave is marked with a check mark. |
| **DUR** | Sets the duration of the step before the next step begins, from 1 to 768 ticks (eight bars). The field displays the corresponding note value alongside the number of ticks when applicable, for example `12 1/8`. The lowest setting, **GT** (GATE), holds the step until you release the key. The sequence then advances immediately to the next step, so subsequent steps play during the release. In SHARED sync, a GATE step lasts 24 ticks because it is not associated with an individual key. |
| **XFADE** | Sets the number of ticks over which the next step fades in at the end of the current step. A value of zero produces an immediate transition. When dragging the field, XFADE cannot exceed DUR, except for a GATE step, which allows up to 768 ticks. If DUR is subsequently reduced below XFADE, the crossfade is limited to the duration of the step during playback. |
| **SEMI** | Transposes the step by −24 to +24 semitones relative to the note you play. Use this field to create melodies, arpeggios and chords within a sequence. |
| **FINE** | Detunes the step by −50 to +50 cents. |
| **LEVEL** | Sets the step's level from 0 to 100 %. A step with a level of 0 % is a rest. |

**Dragging the fields.** Click and drag a field up to increase its value or down to decrease it. The adjustment rate depends on the field:

- **DUR** and **XFADE** use a list of musical values: 1, 2, 3, 4, 6, 8, 9, 12, 16, 18, 24, 32, 36, 48, 64, 72, 96, 144, 192, 288, 384, 576 and 768 ticks. GT is the lowest value for DUR, and 0 is the lowest value for XFADE. The list includes straight, dotted and triplet note values. Moving the mouse a few pixels selects the next or previous value in the list.
- **SEMI** changes by one semitone for every few pixels of mouse movement.
- **FINE** and **LEVEL** change by one cent or one percent per pixel, respectively, allowing precise adjustment.

Double-click a field to reset its value. DUR resets to 24 (a quarter note), XFADE to 0, SEMI and FINE to 0, and LEVEL to 100 %.

**When edits are heard.** The settings of a step are applied each time the step starts. Changes take effect the next time the edited step plays. A step that is already playing retains its previous settings until then. For a one-step sequence that does not loop, play a new note to hear the change.

Each sequence edit creates one undo step. This includes clicking ADD, DEL, PASTE or LOOP, selecting a wave from the menu, or completing a drag of a field or the bracket. Use Ctrl+Z to undo the edit. Selecting an oscillator, step or page does not modify the sequence or create an undo step.

### How a sequence plays

In PLAY mode (see [OSCILLATORS](#oscillators)), each note begins its sequences at the step specified by START. The playback speed is determined by the tempo and the oscillator's RATE. Playback order depends on the LOOP setting:

| LOOP | What happens |
|---|---|
| **LOOP OFF** | The sequence plays once and remains on its last step until the note ends. If the last step is a one-shot, the oscillator stops producing sound when the one-shot finishes. |
| **LOOP FWD** | Steps before the bracket play once. The steps within the bracket then repeat in order from first to last for as long as the note sounds. Steps after the bracket are not played. |
| **BACK+FORTH** | The steps within the bracket alternate between forward and reverse playback order. Neither the first nor the last step of the loop plays twice in succession. |
| **RANDOM** | When playback reaches the loop, each subsequent step is selected at random from within the bracket. The same step is never selected twice in succession. |
| **DRUNK** | When playback reaches the loop, the next step is selected at random from the steps immediately before and after the current step. At either end of the loop, playback continues in the opposite direction. |

Some additional playback rules apply:

- If START is after the end of the bracket, the sequence plays from START to the last step and remains on that step. The loop is not played.
- With LOOP FWD, RANDOM or DRUNK, a single-step loop repeats the step every DUR ticks and restarts its wave each time. A one-shot in a single-step loop therefore plays repeatedly. With BACK+FORTH, the step is held without repeating.
- Loop playback continues during the note's release as the note fades out.
- RANDOM and DRUNK generate a new step order for each new note, but all notes in a chord use the same order (see [GROOVE](#groove)).
- The LOOP setting applies only to oscillators in PLAY mode.

### Example: writing a figure

1. Click **A**. Select any step and click **DEL** until one step remains.
2. Click **WAVE** and select a wave, for example from the PLUCK category.
3. Drag **DUR** to `6 1/16`. Click **ADD** three times to create four identical steps.
4. Select step 2 and drag **SEMI** to +7. Set step 3 to +12. Set step 4 to +3 and select a different wave for that step.
5. Click **LOOP** until it displays `LOOP FWD`. If the bracket does not cover steps 1 to 4, drag its ends to the appropriate positions.
6. Play a note. The four steps repeat as a sixteenth-note figure transposed to the note you play. Adjust the playback speed using TEMPO in SEQUENCE CLOCK or oscillator A's RATE.
7. Try the other LOOP orders, or drag the left end of the bracket to step 2 so that step 1 plays only at the beginning of each note.
8. Click **COPY**, select **B**, and click **PASTE**. Set oscillator B's SEMI knob to −12 and its RATE to ×1/2. Move MIX X toward the centre to hear both oscillators.

### Example: an attack followed by a sustained sound

1. Create a sequence containing two steps.
2. For step 1, select a one-shot (for example from BOW & BLOW or CHIFF). Set DUR to 4 or 6 ticks and XFADE to the same value.
3. For step 2, select a loop (for example from STRINGS or BRASS & WINDS) and set DUR to GT.
4. Leave LOOP off. Each note begins with the one-shot attack, which crossfades into the loop. The loop continues playing for as long as you hold the key.

*Editorial note: The original text uses both Relay and Nori as module names. Both names have been retained because the intended name could not be confirmed from the supplied text.*

## OSCILLATORS

Each row, A to D, controls one oscillator. The display at the left of each row shows the waveform that the oscillator is playing for the most recent note. When no note is sounding, the waveform of the step selected by START is displayed in a pale colour.

| Control | What it does |
|---|---|
| **LEVEL** | Sets the oscillator's level. At zero, the oscillator is silent. |
| **SEMI** | Transposes the entire oscillator by −24 to +24 semitones, in addition to each step's SEMI setting. |
| **FINE** | Detunes the entire oscillator by −50 to +50 cents. |
| **START** | The function depends on the oscillator mode. In PLAY mode, it selects the step at which each note starts. The title line shows, for example, `STEP 3 OF 8`. In HOLD mode, it selects the step to play and uses the same display format. In SCRUB mode, it sets a continuous position, displayed as, for example, `PLACE 2.35 OF 8 STEPS`. In all modes, the range of START covers the entire sequence, regardless of the number of steps. |
| **RATE** | Scales the sequence speed from ×1/4 to ×4. The knob snaps to ×1/4, ×1/3, ×1/2, ×2/3, ×1, ×3/2, ×2, ×3 and ×4 to make musical ratios easier to select. |
| **Mode box** | Click to select **PLAY**, **SCRUB** or **HOLD**. |

### PLAY, SCRUB and HOLD

- **PLAY**: Each note plays through the sequence over time, beginning at the step selected by START. The step durations, LOOP setting, SHARED sync and GROOVE controls all apply. This is the normal wave-sequencing mode.
- **SCRUB**: The sequence does not advance automatically over time. START directly and continuously controls the position from the beginning of the first step (fully left) to the end of the last step (fully right). Each step occupies an equal portion of the START range. If a step has a crossfade, the next step fades in over the final portion of that step's range. This proportion is calculated by dividing the step's XFADE by its DUR (a GATE step counts as 24 ticks) and scaling the result by the XFADE knob. Each time the position enters a different step, that step's waveform restarts. Modulating START from P1, P2 or the MOTION LFO produces smooth transitions between waveforms when crossfades are enabled, or switches between individual steps when crossfades are disabled. The speed depends on the rate of modulation.
- **HOLD**: START selects a single step that plays for as long as the note sounds. When START selects a different step, the new step fades in over the current step's XFADE time, scaled by the XFADE knob and the oscillator's RATE. With XFADE at zero, the change is immediate. Use HOLD to select waveforms from a list using a control voltage, or to configure a sequence and audition individual steps.

In SCRUB and HOLD modes, step durations (except when calculating the crossfade proportion in SCRUB mode), LOOP, SHARED sync and the GROOVE controls have no effect.

## MIX

### The diamond

The diamond represents the four oscillators, with A at the left, B at the top, C at the right and D at the bottom. While a note is sounding, a solid dot indicates the current mix position of the most recent note, including changes from the mix envelope and the MOTION LFO. When no note is sounding, a ring indicates the position set by MIX X and MIX Y. Hover over the diamond to see `THE MIX: A LEFT, B TOP, C RIGHT, D BOTTOM`.

The mix position is calculated by adding the position set by MIX X and MIX Y, the mix envelope scaled by ENV, and the MOTION LFO when its target is MIX X, MIX Y or CIRCLE. If the resulting position is outside the diamond, it is limited to the diamond's edge.

### The mix envelope

The mix envelope changes the mix position during each note. Its five points, numbered 0 to 4, appear as small squares connected by pale lines. Each note begins at point 0. The mix position moves in a straight line to point 1 and then to points 2, 3 and 4, according to the time set for each segment. If looping is disabled, the position remains at point 4 until the note ends. Each note has its own envelope that starts when its key is pressed, so notes played at different times can have different envelope positions. In Legato mode, playing a note while another note is held does not restart the envelope.

The points specify offsets from the position set by MIX X and MIX Y. ENV controls how much of the envelope is applied. The points are displayed at the positions they would produce with MIX X and MIX Y at the centre and ENV at maximum. When ENV is zero, the points are displayed in a pale colour to indicate that the envelope has no effect.

**Moving the points.** Click and drag a point to change its position. Relay selects the point nearest to the mouse pointer, provided it is within a short distance. Clicking an empty part of the diamond does not move any points. Points cannot be dragged outside the diamond. Hover over a point to see its number, for example `MIX POINT 2: DRAG IT`. Each drag operation creates one undo step.

| Control | What it does |
|---|---|
| **0>1**, **1>2**, **2>3**, **3>4** | Sets the time in ticks for the envelope to move from one point to the next, from 0 to 768. Drag up or down to select from the same list of values as DUR. A value of 0 makes the transition immediate. Double-click to reset the value to 48 (a half note). Hover to read the value, for example `POINT 0 TO 1: 48 TICKS`. The times are measured in ticks, so the envelope follows the tempo or the clock. |
| **LOOP box** | Click to select `LOOP OFF`, `LOOP 0-3`, `LOOP 1-2` or `LOOP 2-3`. When looping is enabled, the envelope progresses to the last point of the loop and then repeats the selected section for as long as the note sounds, including the release. The envelope never reaches point 4 when looping is enabled. The box has a thick outline when looping is enabled. |
| **BACK+FORTH** | Click to switch between forward and back-and-forth looping. In a forward loop, the envelope moves directly from the last point of the loop to the first, using the duration of the loop's first segment, and then continues forward. In a back-and-forth loop, the envelope passes through the points in reverse order. LOOP 1-2 and LOOP 2-3 contain only two points, so both settings produce the same movement for these loops. The box has a thick outline when back-and-forth looping is enabled. |
| **MIX X** | Sets the mix position from left (A, −1) to right (C, +1). |
| **MIX Y** | Sets the mix position from bottom (D, −1) to top (B, +1). |
| **ENV** | Sets how much the mix envelope changes the mix position. At zero, the envelope has no effect. |

**Using the mix envelope.** Set ENV to zero while adjusting the oscillator balance with MIX X and MIX Y. Increase ENV and drag the points to set the desired mix positions. Point 0 sets the initial position of each note, and the remaining points set subsequent positions. For continuous changes during held notes, select LOOP 1-2 or LOOP 0-3 and set long segment times. For a mix that changes once and then remains constant, disable looping and set point 4 to the desired final mix position.

## SEQUENCE CLOCK

These controls apply to all four sequences.

| Control | What it does |
|---|---|
| **TEMPO** | Sets the tempo when no clock signal is supplied to CLOCK, from 40 to 240 BPM, with 24 ticks per beat. |
| **Clock division box** | Sets the number of ticks per clock pulse when a clock signal is supplied to CLOCK. The available values are 1, 2, 3, 4, 6, 8, 12 or 24 `PER CLOCK`. Click to select the next value. Use 6 for a sixteenth-note clock, 12 for an eighth-note clock and 24 for a quarter-note clock. These settings produce 24 ticks per beat at your clock's tempo. |
| **Sync box** | Click to select **NOTE** or **SHARED**. See below. |
| **XFADE** | Scales all crossfade durations in all sequences from ×0 (immediate transitions) through ×1 (the programmed durations) to ×2. It also scales the transition time in HOLD mode and the crossfade proportion in SCRUB mode. |
| **VEL>START** | Allows note velocity to select a later starting step in the sequence. The amount is calculated by multiplying VEL>START by the velocity. At the maximum setting, a note at full velocity can advance its starting position by up to the length of the entire sequence, but not beyond the last step. Use this control to make notes with higher velocity start later in a sequence. It applies to oscillators in PLAY mode with NOTE sync. |

### NOTE and SHARED sync

- **NOTE**: Each note plays its sequences independently, starting when its key is pressed. Notes played at different times have different sequence positions.
- **SHARED**: Each oscillator has a single sequence position that applies to all notes. All notes in a chord play the same step at the same time. A note played later begins at the current sequence position. Without a clock, the shared sequences restart from their START steps whenever a note is played while no other keys are held. With a clock, the sequences continue to run independently of the notes being played and remain synchronized with the clock's beat.

SHARED sync applies to oscillators in PLAY mode. Oscillators in SCRUB and HOLD modes always follow their START controls.

### CLOCK and RESET

Relay provides two functions, **CLOCK** and **RESET**. To use either function, open the routing screen, add a route from P1 or P2, and select CLOCK or RESET under the **FUNCTIONS** tab of the target window. The ROUTING button in the title line displays them as `CLK` and `RST`. A function is triggered each time its input rises above 1 V. The depth setting has no effect (see [Triggers](../user_manual.md#triggers)).

- **CLOCK**: While a route supplies a signal to CLOCK, `CLOCKED` appears below the clock division box, and the TEMPO setting is ignored. Relay measures the interval between clock pulses and distributes the selected number of ticks evenly over each clock interval. Step durations, crossfades, mix envelope times and echo times are therefore synchronized with the clock. Until Relay has measured the interval between two pulses, it uses the TEMPO setting. If the clock stops, Relay continues at the last measured rate. While a clock signal is supplied to CLOCK, the MOTION rate is also set in note values. Removing the route restores control to TEMPO.
- **RESET**: Each trigger restarts the SHARED sequences from their START steps. A clock pulse received within 1 ms after a reset is treated as the beat on which the reset occurs, following the usual VCV Rack convention. RESET does not affect sequences in NOTE sync because each note starts its sequences independently.

To synchronize the sequences with the rest of a patch, set SYNC to SHARED. Route your clock to CLOCK and your reset signal to RESET, then select the clock division that corresponds to your clock.

## GROOVE

The GROOVE controls introduce variation into PLAY-mode sequences. All four knobs are at zero by default, so sequences play exactly as written. The text beside the knobs indicates that the RANDOM and DRUNK playback orders are available on the sequence's LOOP key.

| Control | What it does |
|---|---|
| **DROP** | Sets the probability that a step rests, from 0 to 75 % (the title line shows, for example, `25% RESTS`). A resting step is silent. The crossfade into the step fades out, and the crossfade out of the step fades in. The positions of the rests vary on each pass. |
| **RATCHET** | Sets the probability that a step stutters, from 0 to 100 % (`20% STUTTER`). A stuttering step is divided into equal hits within its original duration. It plays 2 hits about two-thirds of the time, 3 hits about a quarter of the time, and 4 hits otherwise. Each hit is at least 1.5 ticks long, so shorter steps are divided into fewer hits. A step that is too short for two hits does not stutter. One-shot and loop waves restart on each hit. Every hit begins with a quick rise and fall in level, so the effect also works with single-cycle waves. |
| **SWING** | Delays every second sixteenth note, from no swing (`STRAIGHT`) to maximum swing (`75% SWING`). Steps that begin on the second sixteenth of each eighth note, counted from the start of the note, are delayed by up to 3 ticks. The effect is most noticeable in sequences of 6-tick steps. It has no effect on sequences whose steps all begin on eighth notes. |
| **FEEL** | Varies the start time of each step by up to 1.2 ticks in either direction and its level by up to 30 % in either direction. |

Timing changes from SWING and FEEL are limited to half the duration of the shorter of the current step and the preceding step.

The groove follows these rules:

- **It applies to PLAY mode only.** Oscillators in SCRUB and HOLD modes are not affected.
- **It never changes a note's first step.** The first step of each note always plays at its original time and level, preserving the note's attack. GATE steps are also unaffected.
- **It synchronizes variations across notes in a chord.** Each oscillator determines its variations independently, but notes that start within 5 ms of each other use the same rests, stutters, timing and level changes, and RANDOM or DRUNK playback order. Notes played later use new variations, so the sequence varies between phrases. In SHARED sync, all notes use the same sequence position.

**Using the groove.** Start with settings of 10 to 30 % and increase them gradually while a musical pattern plays. Combine DROP or RATCHET with LOOP RANDOM or DRUNK on a short sequence of 6-tick steps to create a pattern that never repeats exactly.

## FILTER

The display shows the filter response at the current CUTOFF and RESO settings.

| Control | What it does |
|---|---|
| **CUTOFF** | Sets the cutoff frequency of the 24 dB low-pass filter, from 20 Hz to 20 kHz. |
| **RESO** | Sets the filter resonance. At zero, there is no resonant peak. |
| **ENV** | Sets how much the MOD envelope changes the cutoff frequency, from −6 to +6 octaves. The centre position has no effect. |
| **TRACK** | Sets how closely the cutoff frequency follows the note's pitch. |
| **VEL** | Sets how much note velocity increases the cutoff frequency, by up to 3 octaves. |

## AMP ENVELOPE

**ATK**, **DEC**, **SUS** and **REL** set the attack time, decay time, sustain level and release time of the volume envelope. The times range from 1 ms to 10 s.

## MOD ENVELOPE

**ATK**, **DEC**, **SUS** and **REL** set the attack time, decay time, sustain level and release time of the MOD envelope. The envelope changes the cutoff frequency by the amount set by ENV in FILTER. The times range from 1 ms to 10 s.

## VIBRATO

| Control | What it does |
|---|---|
| **DEPTH** | Sets the vibrato depth, up to half a semitone. |
| **RATE** | Sets the vibrato rate, from 0.1 to 12 Hz. |
| **DELAY** | Sets the time before the vibrato fades in, up to 2 s. |

## MOTION

MOTION is a sine-wave LFO that restarts with each note.

| Control | What it does |
|---|---|
| **RATE** | Sets the LFO rate from 0.02 to 20 Hz. When CLOCK receives a clock signal, the rate is set in note values ranging from once every 8 bars to once every sixteenth note. |
| **DEPTH** | Sets how much the LFO modulates its target. |
| **Target box** | Selects **MIX X**, **MIX Y**, **CIRCLE** (the mix position moves in a circle), **CUTOFF** (up to 3 octaves in either direction) or **START** (the position of every SCRUB and HOLD oscillator, by up to half the sequence length in either direction). |

## GRIT

| Control | What it does |
|---|---|
| **BITS** | Reduces the bit depth from 16 (no reduction) to 4. |
| **CRUSH** | Reduces the sample rate, from off down to 2 kHz. |

## VOICE

| Control | What it does |
|---|---|
| **GLIDE** | Sets the pitch glide time in Mono and Legato modes, up to 2 s. In Legato mode, an overlapping note changes the pitch without restarting the sequences. |
| **SPREAD** | Pans A to the left and C to the right, with B and D panned slightly to each side. |
| **VEL** | Sets how much note velocity affects the level. At zero, every note plays at the same level. |
| **LEVEL** | Sets the output level. |

## CHORUS AND ECHO

| Control | What it does |
|---|---|
| **Chorus box** | Selects `CHORUS OFF`, `CHORUS I`, `CHORUS II`, `CHORUS I+II` or `ENSEMBLE` (a string-ensemble chorus). |
| **Taps box** | Selects the echo repeat pattern: `1 TAP`, `PING-PONG`, `3 TAPS`, `DOTTED` or `SCATTER` (four irregular taps). |
| **TIME** | Sets the echo time in ticks, from 3 (a thirty-second note) to 96 (a bar), keeping the echo synchronized with the sequences. At slow tempos, if the selected time exceeds the maximum echo time, it is repeatedly halved until it is within the supported range. |
| **FEEDBACK** | Sets how much of the echo signal is fed back, up to 85 %. |
| **MIX** | Sets the echo level. |

## ROOM

| Control | What it does |
|---|---|
| **SIZE** | Sets the room size. |
| **DECAY** | Sets the reverberation time, from 0.8 to 8 seconds. |
| **MIX** | Sets the reverberation level. At zero, the output is dry. |

## Tips

- **Edit one oscillator at a time.** Set the other oscillators' LEVEL to zero, or move the mix point to one corner while editing a sequence. Restore the other oscillators to the mix when finished.
- **Watch the strip while editing.** Hold a note while editing the sequence. The filled cell indicates the currently playing step. Changes take effect the next time each edited step plays.
- **Create steps with ADD.** Configure one step completely, then click ADD to create copies. Change only the settings that need to differ, such as SEMI or WAVE.
- **Use crossfades to control timbral and rhythmic changes.** Long XFADE values produce gradual changes in timbre, while a value of zero produces a rhythmic pattern. Adjust the XFADE knob in SEQUENCE CLOCK to compare the effects without editing individual steps.
- **Combine different sequence lengths and rates.** Using three steps on one oscillator and four on another, or using different RATE settings, produces patterns that take longer to repeat. Use COPY and PASTE to duplicate a sequence on another oscillator, then change that oscillator's RATE or SEMI.
- **Use the loop bracket to add an introduction.** Steps before the loop bracket play once at the start of each note. Use these steps for an attack or pickup, and loop the remaining steps.
- **Use HOLD and SCRUB for control-voltage wave selection.** Route P1 to an oscillator's START. In HOLD mode, the voltage selects a step. In SCRUB mode, the voltage moves through the steps, including any configured crossfades. The MOTION LFO can provide the same modulation without a cable when its target is set to START.
- **Combine the mix envelope with MIX X and MIX Y modulation.** Route P1 and P2 to MIX X and MIX Y to adjust the oscillator mix manually or from a CV source, in addition to the changes produced by the mix envelope.
- **Randomize preserves sequences.** Rack's Randomize changes the knobs and boxes without changing the sequences or the mix envelope. When Smart randomize is enabled, TEMPO, the clock division, SYNC, GLIDE, VEL and LEVEL also remain unchanged.
- **Suggested P1/P2 targets** include MIX X and MIX Y, START on a SCRUB or HOLD oscillator, RATE, XFADE, the GROOVE knobs, and the CLOCK and RESET functions.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
