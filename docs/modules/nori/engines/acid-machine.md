# Acid Machine

![The Acid Machine engine](../images/engine_acid-machine.jpg)

Acid Machine is a monophonic acid bass voice controlled by a 16-step sequencer. When you hold a key, the sequencer plays a bass line using the held key as its root note. When you release all keys, the line stops. You can play an acid line from a single held note, transpose the line while it plays by holding different notes, or control the sequencer using an external clock in your patch.

The voice is modelled on a classic acid bass machine. It uses a single oscillator, a resonant low-pass filter with its own envelope, accents, slides and a choice of distortion types.

## How it makes sound

**The line.** The sequencer has 16 **steps**. Each step lasts one sixteenth note at the tempo set by BPM. The LEN knob sets how many steps play, from 1 to 16, before the sequencer returns to step 1. Each step has four properties:

- **The pitch.** Each step's pitch is set by either the 16 bars you draw on the screen or a melody pattern selected with the MELODY knob. Pitches are stored as **scale degrees**, which specify the number of notes above or below the held key in the selected scale. Degree 0 is the held key itself. Storing pitches as scale degrees allows the same sequence of bars to be played in any scale, with the held key as the root note.
- **Whether the step plays or rests.** A rest is a silent step.
- **Whether the step slides.** A slide holds the note until the end of its step and continues into the next note without restarting it. The pitch changes gradually to the next note's pitch.
- **Whether the step is accented.** An accented note has a higher volume, a brighter sound and a shorter filter sweep.

Rests, slides and accents are not set individually for each step. Each uses a **pattern number** from 0 to 127, selected with a knob. Each pattern number always produces the same pattern. Each knob therefore selects a complete rhythm, slide pattern or accent pattern. Turning the knob selects from the 127 available patterns. The bars on the screen update immediately to show the selected pattern.

**The voice.** Each note uses a single oscillator with a choice of sawtooth, square or several stored waveforms. An optional square-wave sub-oscillator plays one to three octaves below the main oscillator. The sound passes through a resonant low-pass filter. Each new note triggers a filter envelope that opens the filter and then closes it over the DECAY time. The amplifier gradually reduces the note's volume while it is held and reduces it more quickly when the note ends. Distortion is applied after the amplifier.

**The cutoff sequence.** In addition to the filter envelope, a separate sequence can change the filter cutoff on every step, including rests. The sequence is selected using another pattern number.

**Voices.** Acid Machine plays one line at a time. If you hold several keys, the most recently pressed key sets the root note. In Mono and Legato play modes, the line uses one voice, and each new note replaces the previous note while it is still fading out. Both modes sound the same in this engine. In Poly mode, each new note uses a separate voice, allowing up to 6 notes with long release times to sound simultaneously.

**Velocity.** Key velocity and the VEL input have no effect on this engine. Accents are controlled exclusively by the accent pattern.

## The screen

The screen does not scroll. All of the engine's controls are visible at once, arranged in three rows:

- **Top row**: the step display with its header and the **RANDOMIZE** button on the left, and the **LINE** knobs on the right.
- **Middle row**: **SLIDE**, **ACCENT**, **CUT SEQ** and **FILTER**.
- **Bottom row**: **OSCILLATOR**, **SUB**, **AMP**, **DISTORTION** and **OUT**.

All controls except the step display and RANDOMIZE are knobs. Six knobs are stepped: LEN, SCALE, OCT in OSCILLATOR, OCT in SUB, WAVE and TYPE. Each stepped knob has a fixed set of values, with one mark around the knob for each available setting. The remaining knobs have seven marks and turn smoothly. The knob labels remain the same regardless of their values, except for BPM (see [CLOCK and RESET](#clock-and-reset)). Hover over a knob to display its name and value in the title line, for example `CUTOFF 823 HZ` or `SCALE MIXOLYDIAN`.

The pattern knobs (MELODY, GATE, and PAT in SLIDE, ACCENT and CUT SEQ) turn smoothly, but each selects a whole number from 0 to 127. Hold Ctrl while dragging to adjust the knob more precisely and select individual numbers.

On the routing screen, the engine's controls are grouped under the tabs LINE, SLIDE, ACCENT, CUT SEQ, FILTER, OSCILLATOR, SUB, AMP, DISTORTION and OUT. The CLOCK and RESET functions are under FUNCTIONS.

## STEPS

The step display shows the 16 steps of the line as vertical bars, from step 1 on the left to step 16 on the right. The header is above the bars, with the RANDOMIZE button at its right end.

### The bars

The height of each bar represents the step's pitch as a scale degree. The lowest degree, −7, is displayed as a short bar. The bar height increases with each degree. A dotted horizontal line marks degree 0, which corresponds to the held key. Bars that extend above the dotted line represent pitches above the held key, and bars that end below it represent pitches below the held key.

The appearance of each bar indicates how the step plays according to the current settings of the GATE, SLIDE, ACCENT and LEN knobs:

| What you see | What it means |
|---|---|
| **A solid bar** | The step plays a note at the pitch indicated by the bar. |
| **A dotted (checkered) bar** | The step plays a note from a melody pattern (MELODY is above 0). These bars cannot be edited. |
| **An outlined, empty bar** | The step is a rest. Its pitch is retained and will be used again if a different GATE pattern enables the step. |
| **A short pale line** | The step is beyond the sequence length set by LEN. The pale line is displayed at the height corresponding to the step's pitch, which is retained. |
| **A small block above the bar** | The step is accented. |
| **A filled gap joining the bar to the next one** | The step slides into the next step. The note continues without restarting, and its pitch changes gradually to the next step's pitch. |
| **A short tab on the right side of the bar** | The step slides, but the next displayed step does not play a note because it is a rest or is beyond LEN. The note is held until the end of the step and ends where the rest begins. On the last step of the line, the tab indicates that the note slides into step 1 when the sequence repeats, provided step 1 plays a note. |
| **A line under the bar, and a stripe down its middle** | This indicates the currently playing step. The stripe appears as a cutout in a solid bar or as a solid line in a dotted or outlined bar. |
| **A pale dot under the bar** | This indicates the first step of each beat: steps 1, 5, 9 and 13. |

Accent marks and slide connections appear only on steps that play notes. They are not displayed on rests.

### The header

When the mouse pointer is not over the bars, the header displays `STEPS` if the drawn bars are in use. If a melody pattern is in use, it displays the pattern number, for example `MELODY 88`.

When you hover over the bars, the header displays the step under the pointer and its scale degree, for example `STEP 3: +4` or `STEP 6: -1`. For a step at degree 0, the header displays `STEP 1: KEY` if the pointer is over step 1. When a melody pattern is in use, the header displays the scale degree of the pattern's note at that step.

### Drawing pitches

To set a step's pitch, click in its column at the desired height. The top of the bar moves to the scale degree corresponding to the mouse pointer's vertical position. To edit several steps, hold the mouse button and drag across the bars. Each step under the pointer is set to the degree corresponding to the pointer's height. Each column includes the bar and half of the gap on either side, so you do not need to click directly on the bar.

While you drag, the header displays the step being edited and its new degree. Clicking above the maximum bar height sets the highest degree, +14. Clicking at or below the bottom of the bars sets the lowest degree, −7.

The range of degrees is −7 to +14. Scale degrees count notes in the selected scale rather than semitones:

- In a seven-note scale (Major, Minor, Dorian, Mixolydian, Harm Min), −7 is one octave below the held key, +7 is one octave above it, and +14 is two octaves above it.
- In scales with fewer notes (Pent Maj, Pent Min, Blues, Whole Tone), each degree represents a larger interval, so the same range covers more than three octaves.
- In Chromatic, each degree is one semitone, so the range extends from 7 semitones below the held key to 14 semitones above it.

A pitch change takes effect the next time the edited step starts. The currently playing note retains its pitch.

All changes made between pressing and releasing the mouse button count as one undo step. Press Ctrl+Z to undo them. The bars are saved with the patch and in Rack module presets. Because the bars are not knobs, they cannot be modulated by P1 and P2.

When MELODY is above 0, the melody pattern's notes are displayed as dotted bars. Clicking or dragging on these bars has no effect. Your drawn bars are retained without changes and are displayed again when MELODY is set back to `Steps`.

### RANDOMIZE

Click **RANDOMIZE** to replace all 16 drawn bars with a new random line. Each click generates a different line. RANDOMIZE changes only the pitches of the bars and does not change any knob settings. Rests, slides and accents continue to follow the GATE, SLIDE and ACCENT patterns.

The random pitches are selected using a distribution intended for acid bass lines:

- Step 1 is always the held key (degree 0).
- Of the remaining steps, about a third use the held key, about a sixth use the octave above it, and a few use the octave below it. Octaves are measured in degrees of the selected scale, so an octave is 7 degrees in a seven-note scale and 5 degrees in a pentatonic scale. In Chromatic, the octave below is outside the range of the bars, so those steps are set to the held key instead.
- The remaining steps use pitches ranging from two degrees below the held key to two degrees above the octave.

Each click counts as one undo step. Press Ctrl+Z to restore the previous line.

RANDOMIZE is only visible when the drawn bars are in use. When MELODY is above 0, the button is hidden and has no effect. Use the MELODY knob to select a different line.

## LINE

| Control | What it does |
|---|---|
| **MELODY** | Selects the source of the pitches. Fully left, the title line shows `Steps`, and the line plays the notes defined by the 16 bars you draw. From 1 to 127, the line plays a **melody pattern** generated from the selected number. The melody's notes range from about 11 semitones below the held key to about 20 semitones above it. Each note is adjusted to the nearest note of the selected scale. Each number always produces the same melody. MELODY selects from 127 different melodies. Your drawn bars are retained while a melody pattern plays. |
| **GATE** | Selects which steps play and which rest. Fully left, the title line shows `All`, and every step plays. From 1 to 127, a **gate pattern** determines which steps rest. See the notes below. |
| **LEN** | Sets the length of the line from 1 to 16 steps (the title line shows, for example, `12 steps`). After the last step, the line returns to step 1. Steps beyond the selected length appear as pale lines and do not play, but their pitches are retained. All patterns use the same length. For example, with LEN at 12, the line plays the first 12 steps of each pattern. |
| **SCALE** | Selects the scale used to convert scale degrees into notes. The held key determines the root of the scale. The available scales are `Chromatic`, `Major`, `Minor`, `Pent Maj` (pentatonic major), `Pent Min` (pentatonic minor), `Blues`, `Dorian`, `Mixolydian`, `Harm Min` (harmonic minor) and `Whole Tone`. Changing the scale adjusts the notes of both the drawn bars and the melody patterns while preserving their overall pitch contour. |
| **BPM** | Sets the tempo from 60 to 200 beats per minute, in whole numbers. Each step is a sixteenth note, giving four steps per beat. When the CLOCK function receives an external clock, the knob has no effect, and its label and value read `EXT`. See [CLOCK and RESET](#clock-and-reset). |

**Gate patterns.** The proportion of steps that play depends on the pattern number. Pattern 1 plays about 31 % of its steps, and each higher number increases this proportion by about one percentage point, up to about 93 % at pattern 63. The same range repeats from 64 to 127. Pattern 64 plays about 30 % of its steps, and pattern 127 plays about 93 %. These proportions are averages over many steps. The actual number of steps that play in a 16-step pattern may be slightly higher or lower. For patterns with occasional rests, use numbers near the top of either half (around 50 to 63, or 114 to 127). For patterns with fewer active steps, use numbers near the bottom (around 1 to 15, or 64 to 79).

**Melody patterns in Chromatic.** In Chromatic, a melody pattern can exceed the normal pitch range of the bars, so the bars are drawn using a finer display scale. This affects only the displayed height of the bars.

## SLIDE

| Control | What it does |
|---|---|
| **PAT** | Selects which steps slide into the next step. Fully left, the title line shows `Off`, and no step slides. From 1 to 127, a **slide pattern** determines which steps slide. |
| **TIME** | Sets the duration of the pitch transition between notes during a slide, from 5 ms to 500 ms. Fully left, the title line shows `Off`. A slide still joins the two notes without retriggering the second note, but the pitch changes immediately. The default is 60 ms, which is typical of a classic acid bass machine. |

Slide patterns use the same step assignments as gate patterns. Slide pattern *n* marks the same steps that gate pattern *n* would play, with the same proportions (about 30 % to 93 %).

- For occasional slides, use low numbers in either half (around 1 to 15, or 64 to 79).
- If SLIDE PAT is set to the same number as GATE, every step that plays also slides. Consecutive notes are joined by pitch transitions without retriggering, with rests separating the groups of notes.

The effect of a slide is described in [How a step plays](#how-a-step-plays).

## ACCENT

| Control | What it does |
|---|---|
| **PAT** | Selects which steps are accented. Fully left, the title line shows `Off`, and no step is accented. From 1 to 127, an **accent pattern** determines which steps are accented. On average, about 40 % of the steps are accented at any pattern number. |
| **AMT** | Sets the strength of the accents, from `Off` to 100 %. |

Accents affect three properties of a note:

- **Filter cutoff.** The filter's cutoff is increased above the value set by its normal envelope by up to 2 octaves, in proportion to AMT. This increase follows the note's level and decreases as the note fades.
- **Volume.** The note's level is increased by a factor of up to 1.5.
- **Filter envelope decay.** The filter envelope uses a fixed decay of 200 ms instead of the DECAY setting, resulting in a short, rapid change in cutoff.

At AMT settings of 25 % and above, the volume increase and shorter filter decay are fully applied. Below 25 %, these effects are applied gradually as AMT increases. The cutoff increase remains proportional to AMT across its entire range.

An accent is applied when a note starts. A step tied to the previous step by a slide does not start a new note, so it retains the accent of the preceding note. An accent mark on a tied step has no audible effect.

## CUT SEQ

The cutoff sequence adjusts the filter's cutoff at the start of every step, including rests. Its value is added to the CUTOFF setting, the filter envelope and the accents.

| Control | What it does |
|---|---|
| **PAT** | Selects a cutoff sequence containing a value for each step that can raise or lower the cutoff relative to the CUTOFF setting. Each number from 0 to 127 selects a different sequence. This knob has no off position. |
| **AMT** | Sets the amount of cutoff modulation, up to 2 octaves above and below the CUTOFF setting (the title line shows, for example, `+/-1.00 OCT`). Fully left, the title line shows `Off`, and the cutoff sequence has no effect. |

Each change in cutoff is smoothed over about 2 ms to prevent audible clicks. The sequence uses the same length as the line and restarts with it.

## FILTER

| Control | What it does |
|---|---|
| **CUTOFF** | Sets the filter's cutoff frequency, from 50 Hz to 2.5 kHz. The filter envelope, accents and cutoff sequence adjust the cutoff relative to this setting. |
| **RESO** | Sets the filter resonance, from 0 to 100 %. Resonance emphasizes frequencies around the cutoff, producing the characteristic vocal, squelching sound of acid lines as the cutoff changes. The filter does not self-oscillate, even at 100 %. |
| **ENV** | Sets the amount of cutoff modulation from the filter envelope, from 0 to 10 octaves (the title line shows, for example, `ENV MOD 0.50 OCT`). The knob provides finer adjustment at the lower end of its range. The envelope starts each note above the CUTOFF setting and ends below it. Increasing ENV allows more high-frequency content at the start of each note and less at the end. |
| **DECAY** | Sets the time it takes for the filter envelope to decay after each note starts, from 200 ms to 2 s. Short settings produce a rapid change in cutoff and a plucked sound. Long settings maintain a higher cutoff frequency throughout the note. Accented notes use 200 ms instead (see [ACCENT](#accent)). |
| **SQUELCH** | Adjusts the resonance response at low frequencies. The title line shows the frequency below which resonance is reduced, from `FROM 554 HZ` at zero down to `FROM 100 HZ` at maximum. Higher settings maintain stronger resonance at lower cutoff frequencies and reduce the bass level. |

The filter envelope is triggered at the start of each new note. A tied step does not trigger a new note, so the filter envelope continues to decay during the slide.

## OSCILLATOR

| Control | What it does |
|---|---|
| **TUNE** | Adjusts the pitch of the entire line up or down by up to 12 semitones. The knob has a small area at its centre where no pitch adjustment is applied. |
| **OCT** | Transposes the entire line by whole octaves. The available settings are `-2`, `-1`, `0`, `+1` or `+2`. |
| **WAVE** | Selects the oscillator's waveform. The 16 choices are listed below. |

| Waveform | What it is |
|---|---|
| **Saw** | A sawtooth wave generated with very little aliasing (unwanted inharmonic high tones). It produces the bright, buzzy sound commonly used in acid music. |
| **Square** | A square wave generated with very little aliasing. It has a hollower tone than Saw. |
| **Sine** | A sine wave with no harmonics. Use resonance and distortion to increase brightness. |
| **Saw WT**, **Square WT** | Stored sawtooth and square waves. Unlike Saw and Square, these stored waves are not processed to prevent aliasing. Stored waves with sharp edges therefore produce some aliasing on high notes. |
| **Triangle** | A triangle wave with a softer tone than Saw and Square. |
| **Pulse 25%** | A narrow pulse wave with a nasal tone. The wave is not centred on zero, so each note starts and ends with a small thump. |
| **Soft Saw** | A rounded sawtooth wave. The stored wave contains two cycles, so it sounds one octave above the note. |
| **Triangle 2** | This waveform sounds the same as Triangle. |
| **Supersaw** | The stored wave contains four cycles, so it sounds two octaves above the note. |
| **User 1** to **User 6** | Six additional stored waves. User 3 and User 4 are slightly off centre, so each note starts and ends with a small thump. |

## SUB

The sub-oscillator generates a square wave at a lower pitch than the main oscillator. It increases the low-frequency content without substantially changing the tone of the main oscillator.

| Control | What it does |
|---|---|
| **LEVEL** | Sets the level of the sub-oscillator. Fully left, the title line shows `Off`, and the sub-oscillator is silent. Increasing LEVEL reduces the level of the main oscillator to accommodate the sub-oscillator, with a reduction of up to half at the maximum setting. |
| **OCT** | Sets the pitch of the sub-oscillator relative to the main oscillator. The available settings are `-1 oct`, `-2 oct` or `-3 oct`. |

## AMP

Each note is held for 55 % of its step and then released. A step with a slide holds the note until the end of the step instead.

| Control | What it does |
|---|---|
| **DECAY** | Sets the decay time of a held note, from 10 ms to 10 s. With long settings, notes remain at full level until released. Short settings cause notes to fade quickly while they are still held, producing short, plucked notes. During consecutive tied steps, the note continues to decay because those steps do not retrigger it. |
| **REL** | Sets the release time of a note, from 2 ms to 3 s. Short settings produce distinct, separate notes. Long settings allow notes to remain audible as subsequent notes begin. A released note cannot decay more slowly than a held note, so REL cannot exceed DECAY. The title line shows the actual release time used. |

Long REL settings are most noticeable in Poly mode, where each note uses a separate voice and the release phases of successive notes overlap. In Mono and Legato modes, each new note starts while the previous note is still in its release phase.

## DISTORTION

Distortion is applied after the amplifier in each voice.

| Control | What it does |
|---|---|
| **TYPE** | Selects one of the 10 distortion types listed below. |
| **DRIVE** | Sets the amount of distortion. When turned fully left, the title line displays `Off` and the distortion is bypassed. |
| **MIX** | Sets the balance between the distorted and clean signals, from 0 % (clean only) to 100 % (distorted only). At 0 %, the distortion is bypassed. |

| Type | What it does |
|---|---|
| **Soft Clip** | Gradually rounds the peaks of the signal. It produces the most even-sounding distortion, with up to 30 dB of gain. |
| **Hard Clip** | Clips the peaks of the signal sharply, producing a harsher sound, with up to 30 dB of gain. |
| **Tube** | Uses a smooth, asymmetric distortion curve that adds even harmonics and produces a warmer sound. |
| **Diode** | Uses a slightly asymmetric clipping curve. The transition into clipping becomes sharper as DRIVE increases, with up to 30 dB of gain. |
| **Tape** | Applies smooth saturation with a treble boost before saturation and a treble cut afterward. Higher DRIVE settings also produce a slight high-frequency roll-off. |
| **Fuzz** | Uses two distortion stages with filters between them, followed by a midrange cut around 1 kHz. This produces a thick, heavily saturated sound. |
| **Overdrive** | Removes the lowest and highest frequencies before clipping, concentrating the distortion in the middle frequencies. |
| **Bitcrush** | Reduces the bit depth and sample rate of the signal. At zero, the signal is unchanged. At maximum, the signal is reduced to 2 bits and one-thirty-second of the sample rate. |
| **Rectify** | Inverts the lower half of the waveform, adding a strong tone one octave above the note. |
| **Wavefold** | Folds the peaks of the waveform back on themselves, producing bright, metallic harmonics as DRIVE increases. |

## OUT

| Control | What it does |
|---|---|
| **LEVEL** | Sets the output level, from 0 to 100 %. At 50 %, the voice plays at its normal level. The upper half of the range compensates for the reduced bass in sounds with high RESO and SQUELCH settings, allowing them to play at a comparable volume. |

## Playing the line

### Starting, stopping and transposing

- **Starting.** When you press a key while no other key is held, the line starts immediately at step 1.
- **Stopping.** When you release the last held key, the line stops immediately and the current note is released. The next key you press starts the line again from step 1.
- **Transposing.** The most recently pressed key that is still held determines the root note of the line. Pressing another key while the line is playing changes the key without restarting the line. The new key takes effect at the next step. The current note retains its pitch.
- **Returning to an earlier key.** If you release the most recently pressed key while other keys are still held, the most recently pressed of the remaining keys becomes the root note at the next step.
- **Gliding on the keyboard.** When you drag across Nori's keyboard, the root note follows the mouse position. The new key takes effect at the next step.
- **Pitch cables.** If the PITCH input changes while its gate is held, the new pitch takes effect at the next step.

The panel keyboard plays a note only while the mouse button is held. This means you cannot hold a key and edit the bars at the same time using only the mouse. To hear the line while editing it, hold a key on a MIDI keyboard connected through a MIDI-to-CV module, or patch a steady gate into GATE.

When sequencing Acid Machine from another sequencer, remember that the line restarts from step 1 every time all gates go low. To change the key without restarting the line, use overlapping or continuous gates and change the pitch. To restart the line on every note, use separate gates with a gap between them.

### How a step plays

At the start of each step, the sequencer reads the step's pitch, the GATE, SLIDE and ACCENT patterns, and the cutoff sequence.

- **A step that plays** starts a new note. The filter envelope and amplifier restart, and the pitch changes immediately to the step's note. The note is held for 55 % of the step and then fades according to the REL setting.
- **A step that rests** is silent. If a note is still held, it is released at the start of the rest. The cutoff sequence continues to advance during rests.
- **A step that slides** holds its note until the end of the step. If the next step plays, it is **tied** to the current note. No new note is started, the filter envelope and amplifier continue without restarting, and the accent remains unchanged. The pitch changes gradually to the new note over the duration set by the slide TIME. If the next step is a rest, the note ends at the start of the rest.
- **A chain of slides.** Several consecutive slide steps play as one continuous note with gradual pitch changes between steps. The tied note continues to fade at the AMP DECAY rate. A short DECAY setting therefore reduces the volume of the note over a long series of slides.
- **A tie into a note that has faded out** starts a new note instead. This prevents a line consisting entirely of slides from becoming silent while the key is held.
- **The last step** of the line can slide into step 1 when the line repeats.

The pitch of each step is determined by adding the step's degree in the selected scale to the held key's pitch, then applying the OCT and TUNE settings.

## Writing a line

### Example: drawing a line

1. Set **MELODY** fully left (`Steps`), **GATE** fully left (`All`), and the **PAT** knobs in SLIDE and ACCENT fully left (`Off`). Set **LEN** to 16 and **SCALE** to `Minor`.
2. Hold a low note, for example from a MIDI keyboard. Every step now plays a note.
3. Drag across the bars at the height of the dotted line to set every step to the pitch of the held key. The line now repeats the same note sixteen times.
4. Click step 5 and step 13 at about seven degrees above the dotted line (the header shows `STEP 5: +7`). These steps now play one octave above the held key.
5. Set a few other steps to nearby degrees, such as +2, +3 or −2. Leave most steps at the pitch of the held key or one octave above it. Listen to each changed step as the line repeats.
6. Turn **GATE** slowly while holding Ctrl to try the gate patterns individually. The outlined bars indicate rests. Select a pattern with the desired rhythm.
7. Set **SLIDE PAT** to a low number to add a few slides. Adjust **ACCENT PAT** until the accent marks appear at the desired steps. Increase **AMT** in ACCENT to strengthen the accents.
8. Adjust **CUTOFF**, **RESO**, **ENV** and **DECAY** while the line plays to change the sound.

### Example: starting from patterns

1. Set **MELODY** to any number above 0. The bars become dotted and display the notes of the selected melody pattern.
2. Turn MELODY while holding Ctrl to hear different melody patterns. Adjust **SCALE** to hear the same melody in different scales.
3. Select rests, slides and accents using **GATE** and the PAT knobs in SLIDE and ACCENT, as in the previous example.
4. To edit the line manually, set MELODY back to `Steps` and draw the bars. The melody pattern's notes are not copied into the bars. Set the pitches manually, or click **RANDOMIZE** to generate a new starting pattern.

## CLOCK and RESET

Acid Machine provides two functions, **CLOCK** and **RESET**. To use either function, open the routing screen, add a route from P1 or P2, and select CLOCK or RESET under the **FUNCTIONS** tab of the target window. The ROUTING button in the title line displays these functions as `CLK` and `RST`. A function is triggered each time its input voltage rises above 1 V. The depth setting has no effect (see [Triggers](../user_manual.md#triggers)).

**CLOCK.** When a connected input is routed to CLOCK, the line uses the external clock instead of the BPM knob. The BPM knob's label and value both display `EXT`.

- **Each rising edge plays one step.** Use a clock with four pulses per beat (a sixteenth-note clock) to play the line at the tempo of the external clock. Lower or higher clock rates decrease or increase the playback speed accordingly.
- **A key waits for the clock.** When you press a key, playback begins at step 1 on the next clock pulse to maintain synchronization with the clock. If the key press and clock pulse occur at the same time, step 1 plays immediately. Releasing the last held key still stops playback immediately.
- **Note length follows the clock.** Each note that does not slide is held for 55 % of the interval between the last two clock pulses. Until Acid Machine receives two pulses, it uses the step length determined by BPM. Clock intervals are measured even when no key is held.
- **If the clock stops,** the line remains on the current step until the next pulse arrives. A note that does not slide is still released after 55 % of the last measured interval.
- **Connecting and disconnecting.** If an external clock is connected to CLOCK during playback, the line remains at its current position and advances to the next step on the next pulse. If the external clock connection to CLOCK is removed by disconnecting the cable or removing the route, playback returns to the BPM setting at the same point in the current step. No step is skipped or played early.

**RESET.** Each trigger releases the current note and causes the line to play step 1 on the next clock pulse. Clock pulses received at the same time as a reset or within 1 ms afterward are ignored. This follows the usual VCV Rack convention and prevents a clock pulse sent together with a reset from advancing the line. RESET has an effect only while CLOCK is receiving an external clock. Without an external clock, the line always starts at step 1 when you press a key, so RESET is not needed.

To synchronize Acid Machine with the rest of a patch, route a sixteenth-note clock to CLOCK and the clock's reset output to RESET. Hold a key or maintain a gate for as long as you want the line to play.

## Tips

- **Write the pitches first.** Set GATE to `All` and the SLIDE and ACCENT patterns to `Off` while drawing the bars so that you can hear every step. Add rests, slides and accents afterwards.
- **Keep most steps on the root and its octave.** Acid lines often use the held key and the octave above it, with a few passing notes. RANDOMIZE uses this approach to generate a melody quickly in the current scale.
- **Step through patterns with Ctrl held.** The pattern knobs select whole numbers. Hold Ctrl while dragging a knob to change its value one step at a time. The bars show changes to rests, slides and accents before you hear them.
- **Choose density with the pattern number.** For GATE and SLIDE PAT, higher numbers within each half of the range (1 to 63, 64 to 127) produce more notes or slides. Use low numbers for occasional slides.
- **Try different sequence lengths.** Setting LEN to 7, 12 or 15 causes the sequence to repeat at different points within the musical bar, changing its timing relative to a steady drum part.
- **Use the scale to change the sound.** The bars represent scale degrees, so changing SCALE changes the pitches of the existing melody. For example, use `Minor` for a darker sound or `Pent Min` to avoid clashing notes.
- **Adjust the filter sweep.** Increase RESO, then adjust ENV and DECAY together. A short DECAY and a moderate ENV produce a brief, sharp filter sweep on each note. Accents produce a sharper, louder sweep on accented steps. SQUELCH maintains strong resonance at low cutoff settings.
- **Adjust note duration.** Use a short REL for short, separated notes. Use a long REL and DECAY in Poly mode to allow notes to overlap.
- **Transpose by playing different keys.** Hold one key and press other keys to transpose the sequence without restarting it. A sequencer can also transpose the sequence through PITCH while its gate remains high.
- **Modulate the cutoff from P1 or P2.** CUTOFF responds to 1 V per octave at 100 % depth. An LFO or envelope routed to CUTOFF modulates the cutoff in addition to the filter envelope, accents and cutoff sequence. You can also route modulation to the pattern knobs to change melodies, rhythms or accent patterns using a control voltage.
- **Randomize without changing the melody.** With Smart randomize enabled, Rack's Randomize leaves the bars, MELODY, GATE, LEN, SCALE, BPM, TUNE and LEVEL unchanged. It changes the slide, accent and cutoff-sequence patterns on only about half of the attempts and varies the voice settings. Use it to try different sounds while retaining the same melody.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
