# FM

![The FM engine](../images/engine_fm.jpg)

FM is a six-operator FM synthesizer based on classic 1980s FM keyboards. Its presets include electric pianos, basses, bells, mallets, plucked strings, organs, woodwinds, brass and pads.

## How it makes sound

FM stands for frequency modulation. Each note uses six **operators**. An operator is a sine-wave oscillator with its own level and envelope. Each operator has one of two functions:

- A **carrier** is heard directly. Its signal is sent to the engine's output.
- A **modulator** is not heard directly. It modulates the frequency of the operator below it, adding harmonics to that operator's sound. Increasing the modulator's level adds more harmonics and produces a brighter sound.

Each operator has its own envelope, allowing the harmonic content to change during a note. For example, the modulators in an electric piano decrease in level quickly after a key is pressed, so the note starts with more harmonics and gradually becomes mellower. A modulator tuned to a frequency that is not a whole-number multiple of the note produces inharmonic partials, which are characteristic of bell and metallic sounds.

The arrangement of carriers and modulators is called the **algorithm**. FM includes the 32 algorithms used by classic six-operator FM synthesizers. In each algorithm, one operator also has **feedback**, meaning that it modulates itself. This produces a brighter, harsher tone.

The settings of the six operators are stored in the preset and are not displayed on the screen. These include each operator's frequency (a multiple of the played note or a fixed frequency in hertz, with fine detuning), waveform (a sine wave or one of seven variations of it), level and four-stage envelope. The settings also determine how strongly each operator responds to velocity and how its level and envelope speed vary across the keyboard. As on classic FM synthesizers, higher notes usually have faster envelopes.

The controls on the screen affect the entire voice. BRIGHT scales all modulation amounts, and TIME scales all envelopes. The LFO, filter and pitch controls provide additional processing of the preset's operators. These controls allow you to adjust the tone and duration of a preset without editing individual operators.

Unlike classic FM synthesizers, this engine includes a low-pass filter with its own envelope. The filter is disabled in most presets.

FM supports up to 6 simultaneous notes.

## The screen

The screen is divided into two sections and does not scroll.

- **At the left**: The algorithm diagram appears under the **ALGORITHM** heading, which is followed by the current algorithm's number. The **ALGO** and **FEEDBK** knobs are below the diagram. See [ALGORITHM](#algorithm) below.
- **At the right**: The controls are arranged in three rows. The top row contains the **VOICE** and **PITCH** sections. The middle row contains the **LFO** and **OUT** sections. The bottom row contains the **FILTER** section.

Two knobs are labelled **SYNC**. The knob in VOICE controls key sync, and the knob in LFO controls LFO sync. Hover over a knob to see its full name and value in the title line.

## ALGORITHM

The diagram shows the connections between the six operators in the current algorithm, using the same layout conventions as classic FM synthesizer front panels.

- Each box represents an operator, numbered 1 to 6.
- **Shaded boxes** represent carriers. A line connects each carrier to the output line at the bottom of the diagram.
- **Unshaded boxes** represent modulators. Each modulator is positioned above the operator it modulates, with a line connecting them.
- The operator with a **loop** at its top right corner has feedback.

The diagram updates when you turn ALGO.

| Control | What it does |
|---|---|
| **ALGO** | Selects one of the 32 algorithms. The preset's operator settings remain unchanged, but the functions of the operators change. Selecting a different algorithm can substantially change the sound. Many algorithms may produce harsh sounds with the operator settings of a particular preset. |
| **FEEDBK** | Controls how strongly the feedback operator modulates itself, using the classic scale of 0 to 7. Off disables feedback. The knob is continuously adjustable, allowing values between whole steps. Higher settings produce a brighter, harsher tone from the feedback operator. The effect is less pronounced when the operator's level is low. |

## VOICE

| Control | What it does |
|---|---|
| **BRIGHT** | Scales the amount of all modulation and feedback, from x0 to x2. At x1 (the centre), the original modulation and feedback amounts of the preset are used. Lower settings produce fewer harmonics and a darker tone. At x0, only the carriers are heard, without any modulation. Higher settings produce a brighter, harder tone. |
| **TIME** | Scales the length of every envelope, from x0.25 to x4. At x1 (the centre), the original envelope times of the preset are used. Higher settings increase the attack, decay and release times of every operator and the filter envelope, as well as the duration of PUNCH. Lower settings decrease these times. |
| **VELOCITY** | Sets the velocity, from 1 to 127, applied to notes received at full velocity. This includes all notes when the VEL input is unpatched. At 100 (the default), the operators use the levels specified in the preset. Notes received at less than full velocity, either from the VEL input or by clicking higher up on a key, use their own velocity values instead. See the note below this table. |
| **SYNC** | Controls key sync. When enabled, all six operator waveforms start from the same point in their cycles for each note, producing a consistent note onset. When disabled, the waveforms continue from their current positions, so the start of each note varies slightly. |

**How velocity works in FM.** Each operator in a preset has its own velocity sensitivity. If velocity affects a modulator's level, it changes the brightness of the note. If it affects a carrier's level, it changes the loudness. Many presets have a velocity sensitivity of zero for every operator, so velocity has no effect. Operator levels cannot exceed their maximum value, so velocities above 100 only increase the levels of operators that are set below their maximum in the preset.

## PITCH

| Control | What it does |
|---|---|
| **OCTAVE** | Transposes the note by up to two octaves in either direction. |
| **GLIDE** | Sets the pitch transition time between notes, from 1 ms to 10 s. Off disables glide. In Mono and Legato modes, the pitch transitions from the previous note to each new note. In Poly mode, each new note starts at its own pitch. Glide applies only to pitch changes during a held note, such as a glissando on Nori's keyboard. |
| **PUNCH** | Applies a pitch offset at the start of each note that returns to the played pitch in about 55 ms. The range is 12 semitones above or below the played pitch. The centre setting is off. Settings to the right produce a positive pitch offset, and settings to the left produce a negative pitch offset. TIME scales the duration of the pitch offset. |

## LFO

Each note has its own LFO (low-frequency oscillator) for applying vibrato and tremolo.

| Control | What it does |
|---|---|
| **WAVE** | Selects the LFO waveform: Triangle, Saw down, Saw up, Square, Sine, or Sample and hold. Sample and hold generates a new random value at the start of each LFO cycle. |
| **SPEED** | Sets the LFO frequency, from 0.1 to 50 Hz. |
| **DELAY** | Sets the time taken for the LFO to reach its full depth after a note starts, up to 5 seconds. At Off, the LFO applies its full depth from the start of the note. A delay is useful when vibrato is needed only on sustained notes. |
| **PITCH** | Sets the depth of pitch modulation (vibrato), up to 100 cents (one semitone). The knob provides finer adjustment near zero. Off disables vibrato. |
| **AMP** | Sets the amount by which the LFO reduces the amplitude (tremolo), up to 100 %. Off disables tremolo. |
| **SYNC** | When enabled, the LFO restarts at the beginning of its cycle with each new note. When disabled, the LFO runs continuously, allowing the notes of a chord to be modulated at different phases of the LFO cycle. |

## OUT

| Control | What it does |
|---|---|
| **LEVEL** | Controls the output level. |

## FILTER

The filter is a 12 dB per octave low-pass filter with its own envelope. When CUTOFF is at 100 % (Open) and ENV is not set to a negative value, the filter is bypassed and does not affect the sound.

| Control | What it does |
|---|---|
| **CUTOFF** | Sets the filter's cutoff frequency, from 20 Hz to 18 kHz. At 100 %, the displayed value is Open and the filter is off. A P1/P2 route to CUTOFF uses 1 V per octave. |
| **RESO** | Controls the filter's resonance, which emphasizes frequencies near the cutoff frequency. |
| **ENV** | Sets the amount of cutoff frequency modulation applied by the filter envelope, up to about 9.8 octaves in either direction. The centre setting is off. Settings to the right increase the cutoff frequency during the envelope, and settings to the left decrease it. A negative setting enables the filter even when CUTOFF is Open. |
| **ATTACK** | Sets the filter envelope's attack time, from 1 ms to 20 s. |
| **DECAY** | Sets the filter envelope's decay time, from 1 ms to 20 s. |
| **SUSTAIN** | Sets the level maintained by the filter envelope while the key is held. |
| **RELEASE** | Sets the filter envelope's release time after the key is released, from 1 ms to 20 s. |

TIME also scales the three filter envelope times. The values displayed in the title line reflect the current TIME setting.

## Tips

- **Use BRIGHT first.** BRIGHT is the quickest way to adjust the brightness of a preset because it scales all modulation amounts together.
- **Use TIME to adjust sound duration.** Increase TIME to extend the decay of a plucked sound or slow the attack of a pad. Decrease TIME to produce shorter, more percussive sounds.
- **Use caution when selecting other algorithms.** Changing ALGO changes the connections between operators without changing their individual settings. This often produces harsh sounds. Double-click ALGO to return to algorithm 1, or select the preset again to restore its original algorithm.
- **Check whether a preset responds to velocity.** If none of the preset's operators have velocity sensitivity, neither the VEL input nor VELOCITY will affect the sound.
- **Use the filter for analog-style sounds.** Reduce CUTOFF from Open and set ENV to the right of centre to vary the cutoff frequency during each note.
- **Suggested P1/P2 targets** include BRIGHT for changes in timbre, TIME for note duration, LFO PITCH for vibrato, VELOCITY for dynamics in velocity-sensitive presets, and PUNCH for a downward pitch transition at the start of each note.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
