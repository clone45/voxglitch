# Phase

![The Phase engine](../images/engine_phase.jpg)

Phase is a phase distortion synthesizer. It changes the tone of a note by distorting a sine wave rather than filtering a waveform rich in harmonics. A single SHAPE control changes each waveform from a soft sine to a bright saw, square or pulse, producing an effect similar to increasing the cutoff frequency of a low-pass filter. Each note has two oscillators, called **lines**, and six multi-step envelopes that you draw on the screen. Phase is suited to sounds with a clear, digital character, including basses, electric pianos, bells, brass, strings, pads and leads. Its resonance waveforms produce sounds similar to a resonant filter sweep.

## How it makes sound

Phase distortion is a digital synthesis technique from the 1980s. Phase uses its own implementation of the technique and does not emulate any particular instrument.

An ordinary sine wave oscillator reads through one cycle of a sine wave at a constant speed. A phase distortion oscillator varies the reading speed within the cycle, reading one part quickly and the rest slowly. This changes the shape of the sine wave. For example, reading the first half of the sine quickly and the second half slowly produces a waveform similar to a sawtooth. Greater variation in reading speed produces sharper corners in the waveform and a brighter sound. **SHAPE** controls the amount of distortion applied to the sine wave. At zero, most waveforms are pure sine waves. Increasing SHAPE adds more harmonics. SHAPE uses an octave-based scale, like a filter's cutoff control, so equal amounts of knob rotation produce similar changes in brightness throughout the range.

The **resonance waveforms** (the four RESO waves) work differently. Each cycle contains a short burst of a higher-frequency sine wave that fades out before the end of the cycle and restarts at the beginning of the next cycle. This produces a strong frequency peak at the frequency of the burst, similar to that of a resonant filter. For these waveforms, SHAPE controls the frequency of the peak.

Each note has two lines:

- **Line 1** plays the note at the selected octave.
- **Line 2** can be tuned to an interval above or below line 1. It can be mixed with line 1, multiplied with line 1 (ring modulation), or used to produce pitched noise. It can also modulate the phase of line 1 (FM).

Each line can also alternate between two waveforms on successive cycles. This adds a frequency component one octave below the note.

Each line has three envelopes: **PITCH**, **SHAPE** and **AMP** (amplitude). Each envelope has up to eight steps. Each step changes the envelope to a new level over a specified time, allowing several attacks, decays and holds within one envelope. One step can remain at its level while the key is held (the sustain step). The steps before the sustain step can repeat in a loop.

Each note also has an LFO that can add vibrato and tremolo and modulate the shape of both lines. After the voices are combined, the sound passes through a drive stage, a chorus, an echo and a reverb.

In Poly mode, Phase plays up to 6 notes at once.

## The screen

The screen is divided into sections, each with a heading bar. From top to bottom, the sections are LINE 1, LINE 2, ENVELOPES, TIME, KEY FOLLOW and VELOCITY (side by side), LFO, VOICE and SPACE. Use the scroll bar at the right edge of the screen to access the lower sections.

In addition to knobs, the screen has these types of control:

- **Boxes that open a list.** Each line's wave box and second wave box, line 2's mode box and the chorus box open a list of options when clicked. A check mark indicates the current option. Click an option to select it. Some options have different labels in the box and in the list. For example, the box shows RINGS 1 and the list shows Ring.
- **A box that switches.** The CLEAN/RAW box in VOICE switches between its two settings each time you click it.
- **Rows of keys.** In the LFO section, click one of the five wave keys to select an LFO waveform. In the ENVELOPES section, click one of the six envelope tabs to display that envelope in the editor. The selected key or tab has a thick outline.
- **Action keys.** The LOOP key enables or disables looping for the displayed envelope. The key is filled in (lit) when looping is enabled. The TO LINE 2 (or TO LINE 1) key copies the displayed envelope to the other line.
- **The envelope editor.** Drag the points of the displayed envelope to set its levels and times. See [ENVELOPES](#envelopes).

The screen also displays information about the current sound:

- Each line section displays two cycles of the resulting waveform, including the effects of FM and the selected mode of line 2.
- The envelope editor displays the position of the most recently played note within the envelope.

Every change made on the screen, including each drag in the envelope editor, can be undone with Ctrl+Z.

On the routing screen, the engine's controls are grouped under the tabs LINE 1, LINE 2, ENVELOPES, KEY & VEL, LFO, VOICE and SPACE. Phase has no functions (such as CLOCK or RESET) for P1 and P2. The envelope steps cannot be modulated with P1 and P2. The ENVELOPES tab contains only the TIME section's SCALE knob.

## LINE 1

| Control | What it does |
|---|---|
| **Waveform picture** | The box on the left displays two cycles of line 1's waveform at its current shape. When a second wave is selected, the second cycle displays that wave. While a note is playing, the picture displays the shape of the most recently played note, including changes from the SHAPE envelope, the LFO and the key and velocity settings. When no note is playing, it displays the shape set by the SHAPE knob. When FM is above zero, the picture includes the effect of line 2 on line 1. While a note is playing, the height of the waveform follows the AMP envelope. |
| **Wave box** | Displays the current waveform, for example SAW. Click to open the list of waveforms. See the table below. |
| **Second wave box** | Displays **NO 2ND WAVE** (pale) or the second waveform with a plus sign, for example **+ PULSE**. Click to open the list. The list starts with None, followed by the same waveforms as the wave box. See [Wave pairs](#wave-pairs). |
| **SHAPE** | Sets the amount of distortion applied to line 1's sine wave, from 0 to 100 %. This sets the maximum shape value for the line. The SHAPE 1 envelope varies the shape between zero and this setting. On SAW, SQUARE, PULSE and SAW PULSE, a setting of zero produces a sine wave. Increasing the setting makes the sound brighter. On the RESO waves, SHAPE sets the frequency of the resonant peak, from the note's own frequency up to 16 times the note frequency (four octaves above it). Changes are smoothed to prevent audible clicks when turning the knob. |
| **OCT** | Sets line 1's octave relative to the played note. The knob has five positions: −2, −1, 0, +1 and +2 octaves. |
| **FM** | Sets how much line 2 modulates the phase of line 1, from 0 to 100 %. This is known as frequency modulation (FM). It adds harmonics and can produce a range of soft bell-like and metallic tones. Line 2's pitch settings (SEMI and FINE) determine which harmonics are added, and its AMP 2 envelope controls how the effect changes during the note. Line 2 modulates line 1 even when its own LEVEL is zero. VELOCITY SHAPE and KEY FOLLOW SHAPE also affect the amount of FM. The knob provides finer control at low settings. |
| **P ENV** | Sets the depth of the PITCH 1 envelope, which determines the amount of pitch change when the envelope is at its highest level (+99). The range is 0 to 48 semitones (four octaves). The knob provides finer control at lower settings. An envelope level of −99 decreases the pitch by the same amount. |
| **LEVEL** | Sets the level of line 1. |

### The waveforms

| Waveform | What it is |
|---|---|
| **SAW** | Each cycle rises quickly and falls slowly. At high SHAPE settings, the waveform approximates a sawtooth wave and produces a bright, full sound. |
| **SQUARE** | Each half of the cycle quickly reaches its high or low point and remains at that level. At high SHAPE settings, the waveform approximates a square wave and produces a hollow sound. |
| **PULSE** | One complete sine cycle occupies the beginning of each waveform cycle. The waveform remains at its minimum level for the rest of the cycle. As SHAPE increases, the pulse becomes narrower and the sound becomes thinner and more nasal. |
| **DOUBLE SINE** | Each cycle contains two sine cycles of different lengths. At SHAPE zero, the two cycles are equal in length, producing a sine wave one octave above the note. As SHAPE increases, the first sine cycle becomes shorter and the second becomes longer. Additional harmonics are produced, and the note's own pitch becomes audible. |
| **SAW PULSE** | Each cycle rises slowly, falls quickly and then remains at its minimum level. The resulting sound has characteristics of both sawtooth and pulse waves. |
| **RESO SAW** | A resonance waveform whose burst decreases in amplitude linearly over the cycle, following a sawtooth shape. |
| **RESO TRI** | A resonance waveform whose burst increases and then decreases in amplitude, following a triangular shape. |
| **RESO TRAP** | A resonance waveform whose burst remains at full amplitude for the first half of the cycle and then decreases in amplitude, following a trapezoidal shape. |
| **RESO SOFT** | A resonance waveform whose burst increases and decreases in amplitude along a smooth curve. The transition between cycles is smoother than on the other RESO waves, producing a softer tone similar to a vocal formant. |

In the list, RESO TRI and RESO TRAP are named Reso triangle and Reso trapezoid.

Waveform changes take effect at the end of the current cycle to prevent audible clicks when selecting a different waveform while a note is playing.

### Wave pairs

When a second wave is selected, the line alternates between the first and second waveforms on successive cycles. Because the pattern repeats every two cycles, it adds a frequency component one octave below the note. This component becomes stronger as the difference between the two waveforms increases. Selecting the same waveform in both boxes has no audible effect. The SHAPE knob and the SHAPE envelope apply to both waveforms. The waveform picture displays one cycle of each waveform.

## LINE 2

Line 2 has the same type of waveform picture, wave box, second wave box, SHAPE knob and LEVEL knob as line 1. Its SHAPE knob sets the maximum shape value reached by the SHAPE 2 envelope, and its P ENV knob sets the depth of the PITCH 2 envelope. Line 2 has SEMI and FINE knobs instead of an OCT knob. It also has a mode box below its second wave box. The picture shows the result of the selected mode.

| Control | What it does |
|---|---|
| **Mode box** | Displays **MIX**, **RINGS 1** or **NOISE**. Click to open the list (Mix, Ring, Noise). See the table below. |
| **SHAPE** | Sets the amount of distortion applied to line 2's sine wave. It works in the same way as line 1's SHAPE. |
| **SEMI** | Sets line 2's interval relative to the played note, from −24 to +24 semitones. The knob favours whole semitone values. When SEMI is modulated with P1 or P2, it follows 1 V per octave. |
| **FINE** | Fine-tunes line 2 by up to 50 cents in either direction. A small tuning offset produces slow beating between line 1 and line 2. |
| **P ENV** | Sets the depth of the PITCH 2 envelope, from 0 to 48 semitones. |
| **LEVEL** | Sets the level of line 2. At zero, line 2 is silent. |

| Mode | What it does |
|---|---|
| **MIX** | The output of line 2 is mixed with the output of line 1. |
| **RINGS 1** | The output of line 2 is multiplied by the output of line 1 (ring modulation), producing bell-like and metallic tones. Line 2's LEVEL sets the level of the ring-modulated sound. Line 1's own LEVEL controls its separate output. To hear only the ring-modulated sound, set line 1's LEVEL to zero. Line 1 continues to operate for ring modulation even when its LEVEL is zero. |
| **NOISE** | Line 2's pitch changes to a random value between its set pitch and 32 semitones above it, 5,000 times a second. This produces digital noise with an identifiable pitch. Line 2's waveform, SHAPE and SHAPE envelope continue to control its tone, and its AMP envelope controls its loudness. This allows line 2 to produce a short burst of noise at the start of a note. |

## ENVELOPES

Each note has six envelopes: **PITCH 1**, **SHAPE 1** and **AMP 1** for line 1, and **PITCH 2**, **SHAPE 2** and **AMP 2** for line 2. The envelopes are saved with the preset, the patch and Rack module presets.

| Envelope | What it controls | Level range |
|---|---|---|
| **PITCH** | Controls the line's pitch. Level 0 corresponds to the played pitch. Level +99 raises the pitch by the line's P ENV setting, and −99 lowers it by the same amount. | −99 to +99 |
| **SHAPE** | Controls the line's shape. Level 99 corresponds to the setting of the line's SHAPE knob. Level 0 applies no waveform bend (a sine wave on most waveforms). | 0 to 99 |
| **AMP** | Controls the line's loudness. Level 99 is full level. Each level step below 99 reduces the loudness by 0.75 dB, and level 0 is silent. The last step of an AMP envelope always ends at level 0, so the level always decreases to silence at the end of a note. | 0 to 99 |

### How an envelope runs

An envelope contains 1 to 8 **steps**. Each step has a **time** and a **level**. When a step begins, the envelope changes linearly from its current level to the step's level over the specified time. Each step takes its full time, even if the level does not change. You can hold a level by setting a step to the same level as the previous step.

The time setting ranges from 0 to 99, corresponding to 0.5 milliseconds to 20 seconds. The duration approximately doubles for every increase of 6.5 units. A time setting of 20 corresponds to about 4 ms, 40 to about 36 ms, 60 to about 0.3 seconds and 80 to about 2.6 seconds.

- **A new note** starts all six envelopes at step 1 with a level of zero. If the note uses a voice that is still sounding, the envelopes start from their current levels instead.
- **The sustain step.** If a sustain step is set, the envelope holds at that step's level for as long as the key is held.
- **Looping.** If LOOP is on, the envelope repeats steps 1 through the sustain step, inclusive, for as long as the key is held. If the sustain step is step 1, the envelope holds at that level.
- **Release.** When you release the key, the envelope proceeds to the step after the sustain step (if there is one), starting from its current level. This happens even if the envelope has not yet reached the sustain step. If the envelope has already passed the sustain step when you release the key, it continues normally.
- **No sustain step.** If no sustain step is set, the envelope runs through all its steps once, regardless of whether the key is held. A PITCH or SHAPE envelope then remains at its final level until the note ends. An AMP envelope without a sustain step runs to completion even if the key is still held.
- **The end of a note.** A note ends when both AMP envelopes have finished. A long AMP 2 envelope extends the duration of the note even when line 2's LEVEL is zero.
- **The AMP envelope needs two steps.** Since an AMP envelope always ends at level 0, an AMP envelope with only one step produces no sound. The last step of an AMP envelope cannot be the sustain step.

In Legato play mode, playing a new note while another key is held changes the pitch without restarting the envelopes.

The TIME section's SCALE knob and KEY FOLLOW's TIME knob adjust the times of all envelopes. Each voice reads the settings of a step when that step begins. If you edit an envelope while a note is held, the changes take effect at the start of the next step.

### The tabs and keys

The tabs and keys are located at the top of the section.

| Control | What it does |
|---|---|
| **Envelope tabs** | The six tabs are PITCH 1, SHAPE 1, AMP 1, PITCH 2, SHAPE 2 and AMP 2. Each tab displays a small representation of its envelope. Click a tab to display that envelope in the editor. A thick outline indicates the selected tab. When the screen opens, SHAPE 1 is selected. |
| **LOOP** | Enables or disables looping for the selected envelope. The key is filled in when looping is enabled. If the envelope has no sustain step, the key is pale and clicking it has no effect. |
| **TO LINE 2 / TO LINE 1** | Copies the selected envelope to the corresponding envelope on the other line, for example AMP 1 to AMP 2. The key is labelled TO LINE 2 when a line 1 envelope is selected and TO LINE 1 when a line 2 envelope is selected. The copy replaces the destination envelope's steps, sustain step and loop setting. |

### Reading the editor

The large box below the tabs is the envelope editor. It displays the envelope selected using the tabs.

- **The curve** is displayed as a thick line beginning at the left side of the editor. Each step ends at a **point**, represented by a small square. The vertical position of a point indicates its level. The horizontal distance from the previous point indicates the step's time, with wider segments representing longer steps. The width is not directly proportional to the time, so very short steps remain visible alongside very long steps.
- **The zero line.** PITCH envelopes support positive and negative levels, so the editor displays a dotted centre line at level 0. SHAPE and AMP envelopes start at the bottom of the box.
- **The end line.** A thick vertical line immediately after the last point indicates the end of the envelope.
- **The strip** is the narrow area above the box. It contains a small tick above each point. A filled block above a point identifies the sustain step, with a pale vertical line extending down through the box. When LOOP is on, a horizontal line extends along the strip from the left edge to the sustain block to indicate which steps repeat.
- **The other line's envelope** is displayed as a faint line behind the selected envelope for comparison. For example, when AMP 1 is selected, AMP 2 is displayed faintly behind it.
- **The playing note.** While a note is sounding, a dot on the curve indicates the current envelope position and level of the most recently played note.

### Editing the editor

- **Move a point** by dragging it vertically to change the step's level or horizontally to change its time. The point under the mouse pointer is filled in. The last point of an AMP envelope remains at level 0 and can only be moved horizontally.
- **Add a step** by clicking inside the box to the right of the last point. The new point is placed at the clicked position. Its vertical position sets its level, and its horizontal distance from the last point sets its time. For an AMP envelope, the new point is inserted immediately before the final step. The final step retains its time and still ends at level 0. An envelope can contain up to 8 steps.
- **Change the number of steps** by dragging the thick end line. Drag it to the left to remove steps from the end, down to a minimum of one step. Drag it to the right to add steps at the end. New steps have a time of 40 (about 36 ms) and use the level of the previous final step. An AMP envelope still ends at level 0.
- **Set the sustain step** by clicking in the strip above a point. Click the same column again to remove the sustain step. The envelope then runs through all its steps once without holding at a sustain level. The last step of an AMP envelope cannot be the sustain step. Removing the sustain step also disables looping.
- **Turn looping on or off** using the LOOP key. Set a sustain step before enabling looping.

When the mouse pointer is over the editor or its keys, the title line displays information about the item under the pointer.

- Over a point, it displays the step number, time and level, for example SHAPE 1 STEP 3: 120 MS TO 80. For a PITCH envelope, the level is displayed in semitones according to the line's P ENV setting, for example PITCH 1 STEP 1: 5.0 MS TO +3.0 ST.
- Over the end line, it displays the number of steps, for example AMP 1: 3 STEPS, DRAG.
- To the right of the last point, it displays CLICK TO ADD STEP followed by the step number.
- Over the strip, it displays SUSTAIN AT STEP followed by the step number, CLICK TO SUSTAIN AT STEP followed by the step number, or THE LAST STEP CANNOT SUSTAIN.
- Over the LOOP key, it displays the range of steps being repeated, for example AMP 1 LOOPS STEPS 1-3. If looping is disabled, it displays AMP 1 LOOP: OFF (for AMP 1) or LOOP: SET A SUSTAIN STEP FIRST.
- Over the copy key, it identifies the source and destination envelopes, for example COPY AMP 1 TO AMP 2.
- Over a tab, it displays EDIT followed by the envelope's name.

## TIME

| Control | What it does |
|---|---|
| **SCALE** | Multiplies the times of all six envelopes by a factor ranging from × 0.25 to × 4. At the centre position, the original envelope times are used. Use this control to shorten or lengthen all envelopes without editing them individually. |

## KEY FOLLOW

KEY FOLLOW adjusts the sound according to the pitch of the note played. Both controls use C4 as their reference note. Notes above and below C4 are affected in opposite directions. In Legato mode, overlapping notes keep the key-follow setting of the first note.

| Control | What it does |
|---|---|
| **TIME** | Reduces envelope times for higher notes and increases them for lower notes. At the maximum setting, each octave above C4 halves the envelope times, and each octave below C4 doubles them. At zero, all notes use the same envelope times. |
| **SHAPE** | Adjusts the shape according to the pitch of the note played. The centre position has no effect. Turning the knob to the right decreases the shape for higher notes and increases it for lower notes, making higher notes rounder and lower notes brighter. Turning the knob to the left has the opposite effect, making higher notes brighter and lower notes rounder. At either end of the range, each octave away from C4 changes the shape by a quarter of its full range. This adjustment is added after the SHAPE envelope and therefore applies even when the SHAPE envelope is at zero. |

## VELOCITY

| Control | What it does |
|---|---|
| **SHAPE** | Sets how much the shape decreases at lower note velocities, producing a rounder tone. At the maximum setting, the shape is multiplied by the velocity, so a note played at half velocity has half the shape. At zero, velocity does not affect the shape. |
| **LEVEL** | Sets how much the level decreases at lower note velocities. At zero, every note plays at full level. |

## LFO

Each note has its own LFO, which starts at the beginning of the note. In Legato mode, the LFO continues without restarting when you play a new note while another key is held.

| Control | What it does |
|---|---|
| **Wave keys** | The five keys represent the available LFO waveforms: triangle, rising sawtooth, falling sawtooth, square and random. Click a key to select its waveform. A thick outline indicates the selected key. The random waveform generates a new random level at the start of each LFO cycle and maintains that level until the next cycle. |
| **RATE** | Sets the LFO rate from 0.1 Hz to 20 Hz. |
| **DELAY** | Sets how long a note must be held before the LFO starts, up to 3 seconds. After the delay, the LFO modulation increases gradually over about 0.2 seconds. The knob provides finer adjustment at shorter delay settings. |
| **PITCH** | Sets the vibrato depth, up to one semitone above and below the played pitch. The knob provides finer adjustment at lower depth settings. Zero disables vibrato. |
| **SHAPE** | Sets the depth of LFO modulation applied to the shape of both lines, up to half the shape range in either direction. Zero disables shape modulation. |
| **LEVEL** | Sets the depth of tremolo, from 0 to 100 %. At 100 %, the LFO reduces the level to silence at its lowest point. Zero disables tremolo. |

## VOICE

| Control | What it does |
|---|---|
| **CLEAN / RAW** | Click to switch between the two settings. **CLEAN** prevents aliasing (harsh, out-of-tune overtones) on high notes. It limits the minimum duration of the fast part of a bent waveform to maintain a consistent tone at every sample rate. It also limits the resonant peak of the RESO waves to below about 11 kHz, reducing resonance on high notes. **RAW** removes these limits. Waveform transitions can occur within a single sample. The resulting aliasing produces a hard, digital sound that is most noticeable on high notes and at high SHAPE settings. |
| **GLIDE** | Sets the duration of the pitch transition from the previous note to the new note, from 2 milliseconds to 2 seconds. Glide is disabled at the minimum setting. |
| **STACK** | Plays three copies of each note at the original pitch, a slightly higher pitch and a slightly lower pitch. The higher and lower copies are panned to opposite sides of the stereo output. Increasing STACK increases the detuning, up to 25 cents. At zero, STACK is off. STACK increases CPU usage because each note is generated three times. |
| **DRIVE** | Applies soft saturation to the combined signal of all notes. It increases the level of quieter parts of the signal while limiting peak levels, increasing loudness and density without hard clipping. Since saturation is applied to the combined signal, it also limits the peaks produced when playing chords. Zero disables drive. |
| **LEVEL** | Sets the output level. |

## SPACE

| Control | What it does |
|---|---|
| **Chorus box** | Displays **NO CHORUS**, **SLOW**, **MEDIUM**, **FAST** or **ENSEMBLE**. Click to open the list (Off, Slow, Medium, Fast, Ensemble). SLOW, MEDIUM and FAST are stereo chorus effects with different rates. ENSEMBLE is a string-ensemble chorus. |
| **ECHO** | Sets the level of the echoes. The echoes alternate between the left and right outputs. Zero disables the echo. |
| **TIME** | Sets the time between echoes, from 40 ms to 1 second. |
| **REPEATS** | Sets how long the echoes continue. |
| **ROOM** | Sets the amount of reverb. Zero disables the reverb. |
| **SIZE** | Sets the room size of the reverb. |
| **SPREAD** | Controls the stereo separation of the two lines by panning line 1 to the left and line 2 to the right. At zero, both lines play equally through both outputs. At the maximum setting, line 1 plays only through the left output and line 2 only through the right output. The chorus reduces this separation because its delayed signal combines both lines. With ENSEMBLE selected, the two lines cannot be separated, because only the delayed signal is heard. |

The signal passes through DRIVE, chorus, LEVEL, echo and reverb, in that order.

## Tips

- **Use the SHAPE envelope as a filter envelope.** SHAPE 1 functions like a filter envelope on a subtractive synthesizer. For a plucked or struck sound, set SHAPE 1 to rise to 99 in its first step and fall to a low level over a few hundred milliseconds. For a brass sound, make the first step slower so the tone becomes brighter after the note starts. Set the SHAPE knob to the brightest tone you want to hear.
- **Start with line 1 alone.** The default setting of line 2's LEVEL is zero. Adjust line 1's wave, SHAPE and envelopes before raising line 2's LEVEL.
- **Increase the harmonic content or add detuning with line 2.** Use the same wave on both lines. Set SEMI to 0, +12 or +7, and adjust FINE slightly away from the centre to produce beating between the two lines. Raise SPREAD to pan the two lines to opposite sides of the stereo field.
- **Copy and modify an envelope.** Use TO LINE 2 to copy line 1's envelope to line 2. Make small adjustments so the envelopes differ over time. The faint line in the editor displays the other line's envelope while you edit.
- **Create a gradual change in resonant frequency.** Select a RESO wave and draw a SHAPE envelope that rises or falls slowly. The frequency of the resonant peak changes according to the envelope. Use RESO SOFT for a vocal sound.
- **Create a bell or metallic sound.** Set line 2's mode to RINGS 1. Set SEMI to a non-octave interval and give both AMP envelopes a fast attack and a long decay. Lower line 1's LEVEL to hear more of the ring-modulated sound.
- **Create FM sounds.** Set line 1's SHAPE to zero and increase FM. Set SEMI to +12 or +19 for harmonic tones, or to another interval for bell-like tones. Set a short decay on AMP 2 so that the sound is initially bright and becomes softer as the note continues.
- **Add noise at the start of each note.** Set line 2's mode to NOISE and give AMP 2 a very short decay with no sustain step. Line 2 adds a short burst of pitched noise at the start of each note.
- **Add a brief pitch change.** Raise P ENV and draw a PITCH envelope that starts at a high value and falls to 0 within a few tens of milliseconds. High P ENV settings combined with a fast decrease in pitch produce kick drum and laser sounds.
- **Create rhythmic changes while a key is held.** Set a sustain step, enable LOOP and draw a few steps before the sustain step. These steps repeat while the key is held. A looping AMP envelope produces a tremolo or gated rhythm. A looping SHAPE envelope produces a repeating change in tone.
- **Add a lower-frequency component with a second wave.** Selecting a second wave that differs from the first, such as SAW with PULSE, adds a frequency component one octave below. This increases the low-frequency content of a bass sound without changing its octave setting.
- **Adjust the decay and brightness of high notes.** Raise KEY FOLLOW TIME so that high notes decay faster, as on acoustic instruments. Turn KEY FOLLOW SHAPE to the right to reduce the brightness of high notes.
- **Compare CLEAN and RAW by ear.** CLEAN is suitable for most sounds. RAW introduces aliasing, which makes high notes and very bright shapes sound harsher and more digital.
- **Useful P1/P2 targets** include each line's SHAPE (which controls the tone in a similar way to a filter cutoff), SCALE for the overall envelope speed, LFO SHAPE, line 2's SEMI (which follows 1 V per octave) and DRIVE.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
