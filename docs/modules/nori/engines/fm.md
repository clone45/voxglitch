# FM

![The FM engine](../images/engine_fm.jpg)

FM is a six-operator FM synthesizer based on classic 1980s FM keyboards. Its presets include electric pianos, basses, bells, mallets, plucked strings, organs, woodwinds, brass and pads.

## How it makes sound

FM stands for frequency modulation. Each note uses six **operators**. An operator is a sine-wave oscillator with its own level and envelope. Each operator has one of two functions:

- A **carrier** sends its signal directly to the engine's output.
- A **modulator** modulates the frequency of the operator below it rather than sending its signal directly to the output. Increasing the modulator's level adds more harmonics to the operator's sound, producing a brighter tone.

Each operator has its own envelope, which allows the harmonic content to change over the duration of a note. For example, in an electric piano preset, the levels of the modulators decrease quickly after a key is pressed. The note starts with more harmonics and gradually becomes mellower. A modulator tuned to a frequency that is not a whole-number multiple of the note produces inharmonic partials, which are characteristic of bell and metallic sounds.

The arrangement of carriers and modulators is called the **algorithm**. FM includes the 32 algorithms used by classic six-operator FM synthesizers. In each algorithm, one operator also has **feedback**, which means that it modulates its own frequency. This produces a brighter, harsher tone.

The settings for the six operators are stored in the preset and are not displayed on the screen. Each operator has a frequency setting (a multiple of the played note or a fixed frequency in hertz, with fine detuning), a waveform (a sine wave or one of seven variations of it), a level and a four-stage envelope. The settings also determine how much each operator responds to velocity and how its level and envelope speed vary across the keyboard. As on classic FM synthesizers, higher notes usually have faster envelopes.

The controls on the screen affect the entire voice. BRIGHT scales all modulation amounts, and TIME scales all envelopes. The LFO, filter and pitch controls provide additional processing of the preset's operators. You can use these controls to adjust the tone and duration of a preset without editing individual operators.

Unlike classic FM synthesizers, this engine includes a low-pass filter with its own envelope. The filter is disabled in most presets.

FM supports up to 6 simultaneous notes.

## The screen

The screen has two sections and does not scroll.

- **At the left**: The algorithm diagram appears below the **ALGORITHM** heading and the current algorithm number. The **ALGO** and **FEEDBK** knobs are below the diagram. See [ALGORITHM](#algorithm) below.
- **At the right**: The controls are arranged in three rows. The top row contains the **VOICE** and **PITCH** sections. The middle row contains the **LFO** and **OUT** sections. The bottom row contains the **FILTER** section.

Two knobs are labelled **SYNC**. The knob in VOICE controls key sync, and the knob in LFO controls LFO sync. Hover over a knob to see its full name and value in the title line.

## ALGORITHM

The diagram shows how the six operators are connected in the current algorithm. It uses the same layout conventions as classic FM synthesizer front panels.

- Each box represents an operator, numbered 1 to 6.
- **Shaded boxes** represent carriers. A line connects each carrier to the output line at the bottom of the diagram.
- **Unshaded boxes** represent modulators. Each modulator appears above the operator it modulates, with a line connecting them.
- The operator with a **loop** at its top right corner has feedback.

The diagram updates when you turn ALGO.

| Control | What it does |
|---|---|
| **ALGO** | Selects one of the 32 algorithms. The functions of the operators change, but their preset settings remain unchanged. Changing the algorithm can significantly affect the sound. Many algorithms may produce harsh sounds with the operator settings of a particular preset. |
| **FEEDBK** | Sets the amount of self-modulation applied to the feedback operator, using the classic scale of 0 to 7. Off disables feedback. The knob allows continuous adjustment between whole steps. Higher settings produce a brighter, harsher tone from the feedback operator. The effect is less noticeable when the operator's level is low. |

## VOICE

| Control | What it does |
|---|---|
| **BRIGHT** | Scales all modulation and feedback amounts, from x0 to x2. At x1 (the centre), the original modulation and feedback amounts of the preset are used. Lower settings produce fewer harmonics and a darker tone. At x0, only the carriers are heard, without any modulation. Higher settings produce a brighter, harder tone. |
| **TIME** | Scales the length of every envelope, from x0.25 to x4. At x1 (the centre), the original envelope times of the preset are used. Higher settings increase the attack, decay and release times of all operator envelopes and the filter envelope. They also increase the duration of PUNCH. Lower settings decrease these times. |
| **VELOCITY** | Sets the velocity of a note played at full strength, from 1 to 127. This applies to all notes when the VEL input is unpatched. At 100 (the default), the operators use the levels specified in the preset. Notes played at lower velocities through the VEL input or by clicking higher up on a key use a proportion of this value. A note played at half strength uses half the VELOCITY setting. See the note below this table. |
| **SYNC** | Controls key sync. When enabled, all six operator waveforms start from the same point in their cycles for each note, producing a consistent note onset. When disabled, the waveforms continue from their current positions, so the start of each note varies slightly. |

**How velocity works in FM.** Each operator in a preset has its own velocity sensitivity. When velocity affects a modulator's level, it changes the brightness of the note. When it affects a carrier's level, it changes the loudness. Many presets have a velocity sensitivity of zero for every operator, so velocity has no effect. Operator levels cannot exceed their maximum value. Velocities above 100 therefore increase only the levels of operators that are set below their maximum in the preset.

## PITCH

| Control | What it does |
|---|---|
| **OCTAVE** | Transposes the note by up to two octaves in either direction. |
| **GLIDE** | Sets the pitch transition time between notes, from 1 ms to 10 s. Off disables glide. In Mono and Legato modes, the pitch changes gradually from the previous note to each new note. In Poly mode, each new note starts at its own pitch. Glide applies only to pitch changes during a held note, such as a glissando on Nori's keyboard. |
| **PUNCH** | Applies a pitch offset at the start of each note. The pitch returns to the played pitch in about 55 ms. The range is 12 semitones above or below the played pitch. The centre setting is off. Settings to the right produce a positive pitch offset, and settings to the left produce a negative pitch offset. TIME scales the duration of the pitch offset. |

## LFO

Each note has its own LFO (low-frequency oscillator) for vibrato and tremolo.

| Control | What it does |
|---|---|
| **WAVE** | Selects the LFO waveform: Triangle, Saw down, Saw up, Square, Sine, or Sample and hold. Sample and hold generates a new random value at the start of each LFO cycle. |
| **SPEED** | Sets the LFO frequency, from 0.1 to 50 Hz. |
| **DELAY** | Sets how long the LFO takes to reach its full depth after a note starts, up to 5 seconds. At Off, the LFO applies its full depth from the start of the note. Use a delay if you want vibrato only on sustained notes. |
| **PITCH** | Sets the depth of pitch modulation (vibrato), up to 100 cents (one semitone). The knob allows finer adjustment near zero. Off disables vibrato. |
| **AMP** | Sets the amount by which the LFO reduces the amplitude (tremolo), up to 100 %. Off disables tremolo. |
| **SYNC** | When enabled, the LFO restarts at the beginning of its cycle with each new note. When disabled, the LFO runs continuously, so the notes of a chord can be modulated at different phases of the LFO cycle. |

## OUT

| Control | What it does |
|---|---|
| **LEVEL** | Controls the output level. |

## FILTER

The filter is a 12 dB per octave low-pass filter with its own envelope. When CUTOFF is at 100 % (Open) and ENV is not set to a negative value, the filter is bypassed and has no effect on the sound.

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

- **Use BRIGHT first.** BRIGHT is the quickest way to adjust the brightness of a preset because it adjusts all modulation amounts together.
- **Use TIME to adjust sound duration.** Increase TIME to lengthen the decay of a plucked sound or the attack of a pad. Decrease TIME for shorter, more percussive sounds.
- **Use caution when selecting other algorithms.** Changing ALGO changes the connections between operators without changing their individual settings. This often produces harsh sounds. Double-click ALGO to return to algorithm 1, or select the preset again to restore its original algorithm.
- **Check whether a preset responds to velocity.** If none of the preset's operators have velocity sensitivity, neither the VEL input nor VELOCITY will affect the sound.
- **Use the filter for analog-style sounds.** Reduce CUTOFF from Open and set ENV to the right of centre to vary the cutoff frequency during each note.
- **Suggested P1/P2 targets** include BRIGHT for changes in timbre, TIME for note duration, LFO PITCH for vibrato, VELOCITY for dynamics in velocity-sensitive presets, and PUNCH for a downward pitch transition at the start of each note.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
