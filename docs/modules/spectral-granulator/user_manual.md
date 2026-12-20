# Spectral Granulator - User Manual

## Overview

![Spectral Granulator](./images/spectral_granulator_overview.jpg)

Spectral Granulator analyzes its audio input and uses the analysis to control audio processing. The module has two parts:

- **The analysis** produces four control signals: **LEVEL**, **BRIGHT**, **TONAL**, and **HIT**. These signals represent the loudness, spectral brightness, and tonal content of the input, as well as the onset of each hit or note.
- **The engine** processes the same audio input. The module provides 17 engines, most of which use granular processing. The functions of the knobs depend on the selected engine.

A modulation matrix connects the four control signals to the engine controls. For example, you can configure the matrix to stretch loud passages without stretching quiet passages.

Every knob has a CV input, and each control signal has a separate output. Spectral Granulator is 40 HP wide and has stereo audio inputs and outputs.

The direct signal is delayed by 1024 samples (about 21 ms at 48 kHz) to align the audio with the analysis.

## Quick Start

1. Connect an audio signal to **IN L**. If the signal is stereo, connect the right channel to **IN R**.
2. Connect **OUT L** and **OUT R** to your mixer or audio module. The **Smear** engine stretches the input to four times its original length.
3. Use **STRETCH** to adjust the amount of stretching and **GRAIN** to adjust the texture.
4. Turn **RESYNC** fully clockwise. The engine now resynchronizes with the current input whenever a hit is detected. The bar below the spectrum indicates the hit detection level. The module detects a hit when the bar exceeds the threshold marked in the middle. Adjust **SENS** until the module detects the desired hits.
5. Turn **RESYNC** and **STRETCH** fully counterclockwise. On the lower screen, move the **L** slider under **STRETCH** halfway toward its upper limit. The engine now stretches loud passages without stretching quiet passages.
6. Use the **ENGINE** knob to select other engines. Double-click any knob to restore its default value for the current engine.

To hear examples, right-click the module and open **Preset**.

## The Panel

- **ENGINE**: This section contains the engine selection knob, its CV input, and the display.
- **ANALYSIS**: This section contains the four analysis knobs and their CV inputs.
- **The controls**: Each of the thirteen columns contains a knob, a control name and four matrix sliders on the screen, and a CV input.
- **Bottom left**: This section contains the audio inputs and the trigger input.
- **Bottom right**: This section contains the control signal outputs and the audio outputs.

## The Display

![The display](./images/spectral_granulator_display.jpg)

- **The name of the engine** appears at the top of the display. When you change a control with selectable options, such as **PITCH**, the display briefly shows the selected option.
- **The spectrum** shows the frequency content of the input, with lower frequencies on the left. The analysis uses only the frequency range indicated by the dark area, which is determined by **FOCUS** and **WIDTH**.
- **The bar under the spectrum** indicates the hit detection level. The mark in the middle indicates the threshold.
- **L, B, T, and H** show the current values of LEVEL, BRIGHT, TONAL, and HIT.

## The Analysis Controls

- **FOCUS**: Sets the center frequency of the analysis band, from 20 Hz to 20 kHz.
- **WIDTH**: Sets the width of the analysis band, starting at a tenth of an octave. When set fully clockwise, the analysis uses the entire spectrum, and FOCUS has no effect.
- **SMOOTH**: Sets how quickly LEVEL, BRIGHT, and TONAL respond to changes in the input and how long HIT takes to decrease, from 2 ms to 10 s. It also determines how long IMPRINT retains a spectral shape.
- **SENS**: Sets the sensitivity of hit detection. Sustained sounds such as singing or pads require a higher setting than drums.

## Choosing an Engine

To select an engine, turn the **ENGINE** knob or right-click the module and open **Engine**. The CV input below the knob advances the engine selection by one engine per volt. The module crossfades between engines.

Ten of the thirteen controls have different functions depending on the selected engine. The control names on the screen indicate their current functions. The knob positions remain unchanged when you select another engine, so the existing settings may not be suitable for the new engine. Double-click a knob to restore its default value for the current engine.

![The screen with the Strike engine](./images/spectral_granulator_strike.jpg)

## Controls That All Engines Share

- **PITCH**: Selects the pitch set, which contains the intervals used by the engine. See [Pitch Sets](#pitch-sets).
- **TUNE**: Transposes the effect by up to 24 semitones in either direction. Its CV input uses a scale of 1V per octave, allowing you to control the pitch of the effect with a sequencer or keyboard.
- **BLEND**: Sets how much of the input is sent to the engine. The remaining input goes directly to the output. Reducing this setting does not stop sounds that the engine is already producing.
- **FEEDBACK**: Returns the engine output to its input, with a range of 0 to 110 %. At settings above 100 %, the signal level increases until it is limited by an internal limiter, and the sound continues without an input signal. Reduce this setting to allow the sound to fade.
- **IMPRINT**: Adjusts the spectrum of the engine output to more closely match the current spectrum of the input. At 100 %, the effect resembles a vocoder. When the input becomes silent, the output also becomes silent.

### Pitch Sets

| Group | Sets |
|---|---|
| Thicken | Unison, Detune, Wide detune, Quarter tone |
| Hints | Hint oct up, Hint oct down, Hint fifth, Hint octaves |
| Octaves | Oct down, Oct up, Octaves, Three octaves |
| Harmony | Fifths, Five, Major, Minor |
| Extended | Sus 2, Sus 4, Major 7, Minor 7 |
| Spectral | Harmonics, Odd harmonics, Undertones, Over and under |
| Tension | Tritone, Whole tone, Diminished, Cluster |
| Runs | Run up, Run down, Arp major, Arp minor |

The Hints sets use the original pitch most of the time and occasionally use another interval.

## The Matrix

![The matrix](./images/spectral_granulator_matrix.jpg)

Each control has four small sliders that determine how the control signals affect its value.

| Slider | Control signal |
|---|---|
| **L** | LEVEL, the loudness of the input |
| **B** | BRIGHT, the frequency distribution of the input's spectral energy, with higher values indicating higher frequencies |
| **T** | TONAL, the tonal content of the input, ranging from noise to a clearly defined pitch |
| **H** | HIT, which increases abruptly when a hit is detected and then decreases |

- Move a slider upward to increase the control value when the signal is high. Move it downward to decrease the control value when the signal is high.
- A slider has no effect when it is in the center position. All sliders are initially set to this position.
- The modulation from the slider is added to the knob setting. Set the knob to the desired value for when the control signal is zero.
- Double-click a slider to return it to the center position. Right-click a slider to enter a value manually.

To return all sliders to the center position, right-click the module and choose **Clear the matrix (all 52 sliders to zero)**.

## Engines

The engines appear in the following order on the **ENGINE** knob.

| Engine | What it does |
|---|---|
| [**Smear**](#smear) | Slows the input using overlapping grains |
| [**Capture**](#capture) | Plays grains from a recorded slice |
| [**Partials**](#partials) | Reproduces the strongest frequencies as sine waves |
| [**Reel**](#reel) | Simulates the pitch and timing changes of variable-speed tape playback |
| [**Crystals**](#crystals) | Produces reversed echoes with an additional pitch interval at each repeat |
| [**Mosaic**](#mosaic) | Loops a recorded slice at up to four speeds |
| [**Ghost**](#ghost) | Sustains a sound whose volume follows the input level |
| [**Scanned**](#scanned) | Generates a tone whose timbre varies with the input |
| [**Recall**](#recall) | Replays phrases from the last minute of input |
| [**Split**](#split) | Separates transients from sustained tones and holds the tones |
| [**Strike**](#strike) | Uses transients to excite a chord of tuned resonators |
| [**Pulsar**](#pulsar) | Generates a buzzing tone from the input |
| [**Swell**](#swell) | Plays reversed audio with increasing volume before each beat |
| [**Cycles**](#cycles) | Retunes and slows the cycles of a pitched sound |
| [**Shimmer**](#shimmer) | Produces reverb with a pitch-shifted tail |
| [**Disperse**](#disperse) | Applies a different delay time to each frequency band |
| [**Vocoder**](#vocoder) | Applies vocoding to a synthesized chord |

Every engine also has **PITCH**, **TUNE**, **BLEND**, **FEEDBACK**, and **IMPRINT**, which are described above. Each engine description explains how it uses the pitch set. The tables list the remaining controls from left to right.

In this section, a *trigger* is an onset detected by the module. When a cable is connected to **TRIG**, the module uses pulses at that input instead.

### Smear

The engine plays overlapping grains from around a read position that gradually falls behind the live input. This slows the sound without changing its pitch. Smear is the default engine when a new module is added.

- **Pitch set**: The grains play at the intervals of the pitch set in order.
- **Triggers**: Each trigger can reset the read position to the current input position. **RESYNC** sets the probability of a reset. If no trigger resets the position, it resets automatically when it is about 8 seconds behind.

| Control | Range | What it does |
|---|---|---|
| **REVERSE** | 0 to 100 % | Sets the proportion of grains that play backwards, distributed evenly. The effect is audible with grains longer than about 50 ms. |
| **STEP** | Off, 1 ms to 2 s | Sets how long the grains read from the same position before moving to the next one. Long steps produce stuttering repeats. Steps of a few milliseconds produce a pitched buzz. |
| **RESYNC** | 0 to 100 % | Sets the probability that a trigger resets the read position to the current input position. |
| **STRETCH** | 1x to 128x | Sets how much the sound is slowed. At 128x, the read position moves very slowly. |
| **GRAIN** | 1 ms to 1 s | Sets the length of each grain. Below about 10 ms, the grain repetition rate produces an audible pitch. |
| **JITTER** | Off to 2 s | Adds a random backward offset to each grain's read position and introduces irregularities in grain timing. |
| **DENSITY** | 0.25 to 16 grains | Sets how many grains overlap. Below 1, there are silent gaps between grains. |
| **SPREAD** | 0 to 100 % | Sets the stereo width of the grains. |

### Capture

A trigger records a slice of the input. The grains play from that slice until another slice is recorded. With a drum input, the engine repeats a hit until the next hit is captured.

- **Pitch set**: The grains play at the intervals of the pitch set in order.
- **Triggers**: Each trigger can record a new slice according to the probability set by **CAPTURE**. Until the first trigger arrives, the engine records successive slices continuously. The first trigger always records a slice.

| Control | Range | What it does |
|---|---|---|
| **POSITION** | 0 to 100 % | Sets the read position within the slice. |
| **SLICE** | 2 ms to 2 s | Sets the length of the recorded slice. Changes take effect at the next capture. |
| **CAPTURE** | 0 to 100 % | Sets the probability that a trigger records a new slice. At 0 %, the current slice is retained. |
| **SCAN** | -2x to +2x | Sets how quickly the read position moves through the slice. At the center setting, the position remains fixed. At +1x, the slice loops at its original speed. |
| **GRAIN** | 1 ms to 1 s | Sets the length of each grain. |
| **JITTER** | 0 to 100 % | Sets how far grain start positions can vary from the read position within the slice. It also introduces irregularities in grain timing. |
| **DENSITY** | 0.25 to 16 grains | Sets how many grains overlap. |
| **SPREAD** | 0 to 100 % | Sets the stereo width of the grains. |

### Partials

The engine identifies the strongest frequencies in the input and reproduces them using a small number of sine waves. The original sound is not included in the output. The sine wave frequencies can be adjusted to the notes of the pitch set.

- **Pitch set**: The partials are tuned to the notes of the pitch set across all octaves. A set containing only octaves allows all twelve notes.
- **Triggers**: Each trigger can hold the current sine waves as a chord according to the probability set by **HOLD**. The probability is evaluated again at the next trigger.

| Control | Range | What it does |
|---|---|---|
| **FOLD** | Off, then down to 1 octave | Shifts the partials by whole octaves to fit within a smaller range above the root note. |
| **RING** | 10 ms to 10 s, Hold | Sets how long a partial continues after its frequency is no longer present in the input. At the maximum setting, the partial is held. |
| **HOLD** | 0 to 100 % | Sets the probability that a trigger holds the partials as a chord. |
| **STRETCH** | 0.5x to 2x | Increases or decreases the spacing between partial frequencies relative to middle C. Higher values produce a bell-like sound. |
| **SLEW** | 0.5 to 300 ms | Sets how quickly a partial changes to a new frequency. |
| **DRIFT** | 0 to 100 % | At 0 %, every partial is tuned to a note of the pitch set. At 100 %, each partial retains its original frequency. |
| **COUNT** | 1 to 16 | Sets the number of partials that play. |
| **SPREAD** | 0 to 100 % | Sets the stereo width of the partials. |

### Reel

This engine simulates variable-speed tape playback without using grains. Each hit briefly reduces the playback speed, changing both the pitch and timing. The playback position then returns to its normal delay behind the input.

- **Pitch set**: Each playback speed change uses the next interval.
- **Triggers**: Each trigger initiates a playback speed change unless it is skipped according to **SKIP**. If no hit arrives for a while, the engine initiates a speed change automatically.

| Control | Range | What it does |
|---|---|---|
| **REVERSE** | 0 to 100 % | Sets the proportion of playback speed changes that cause reverse playback. |
| **REST** | 2 ms to 2 s | Sets the playback delay relative to the input between speed changes. Short settings combined with some direct signal produce a flanger or chorus effect. |
| **SKIP** | 0 to 80 % | Sets the probability that a hit does not initiate a playback speed change. |
| **RETURN** | 15 ms to 1.5 s | Sets how long playback takes to return to its normal speed. |
| **DAMP** | 0.15 to 1.20 | At low settings, playback exceeds its normal speed and oscillates before stabilizing. At high settings, playback returns smoothly to its normal speed. |
| **FLUTTER** | 0.3 to 3 % | Sets the amount of random variation in the simulated tape speed. These variations cannot be disabled completely. |
| **DEPTH** | 3 to 24 semitones | Sets how much an average hit lowers the pitch. Louder hits produce a greater pitch reduction. |
| **SPREAD** | 0 to 100 % | Sets the difference in playback speed changes between the left and right channels. |

### Crystals

The engine divides the input into slices and plays them backwards at an adjusted pitch. Each slice repeats after a delay, with each repeat shifted up or down by an additional pitch interval. The engine has two voices, A and B.

- **Pitch set**: Voice A uses the first interval, and voice B uses the second.
- **Triggers**: Each trigger can restart the slices at the time of the hit according to the probability set by **ALIGN**.

| Control | Range | What it does |
|---|---|---|
| **REVERSE** | 0 to 100 % | Sets the proportion of slices that play backwards. At 0 %, the engine operates as a forward pitch shifter. |
| **DELAY** | 0 to 2 s | Sets the time between repeats. |
| **ALIGN** | 0 to 100 % | Sets the probability that a trigger restarts the slices at the time of the hit. |
| **REPEATS** | 0 to 95 % | Sets the feedback amount, which determines how many repeats are audible. |
| **SPLICE** | 5 ms to 1 s | Sets the length of each slice. |
| **DAMP** | 18 kHz to 600 Hz | Sets the cutoff frequency of a low-pass filter in the feedback path. Each repeat contains less high-frequency content than the previous one. |
| **BALANCE** | A to B | Sets the relative levels of voices A and B. Both voices have equal levels at the center setting. |
| **SPREAD** | 0 to 100 % | Pans voice A to the left and voice B to the right. |

### Mosaic

A trigger records a slice of the input. Up to four read heads loop the slice simultaneously, each at a different playback speed. The loops have different lengths, causing their relative timing to change.

- **Pitch set**: Each read head plays at its own interval from the pitch set.
- **Triggers**: Each trigger can record a new slice according to the probability set by **CAPTURE**. Until the first trigger arrives, the engine records successive slices continuously.

| Control | Range | What it does |
|---|---|---|
| **REVERSE** | 0 to 100 % | Sets the proportion of read heads that loop backwards. |
| **SLICE** | 5 ms to 2 s | Sets the length of the recorded slice. Changes take effect at the next capture. |
| **CAPTURE** | 0 to 100 % | Sets the probability that a trigger records a new slice. At 0 %, the current slice is retained. |
| **LENGTH** | 0 to 100 % | At 0 %, every read head loops the entire slice. At higher settings, each additional read head loops a progressively shorter portion of the slice. |
| **START** | 0 to 100 % | Sets the position of the loops within the slice, from its beginning to its end. |
| **DRIFT** | Locked to 15 cents | Determines the amount of automatic playback speed variation for each read head. |
| **HEADS** | 1 to 4 | Sets the number of read heads looping the slice. |
| **SPREAD** | 0 to 100 % | Sets the stereo width of the read heads. |

### Ghost

The engine sustains a recorded slice of the input. The input level controls the volume of the sustained sound, allowing it to be heard only while an input signal is present.

- **Pitch set**: Each voice plays at its own interval from the pitch set.
- **Triggers**: Each trigger can record a new slice according to the probability set by **CAPTURE**. Until the first trigger arrives, the engine records successive slices continuously.

| Control | Range | What it does |
|---|---|---|
| **DEPTH** | 0 to 100 % | Sets how much the output level is reduced as the input level decreases. At 100 %, the engine is silent when the input is silent. At 0 %, the engine plays continuously. |
| **SLICE** | 5 ms to 3 s | Sets the length of the recorded slice. Changes take effect at the next capture. |
| **CAPTURE** | 0 to 100 % | Sets the probability that a trigger records a new slice. At 0 %, the current slice is retained. |
| **ATTACK** | 1 to 100 ms | Sets how quickly the output level increases in response to the input. |
| **RELEASE** | 1 ms to 2 s | Sets how quickly the output level decreases when the input becomes quieter. |
| **VOICES** | 1 to 3 | Sets the number of voices playing the slice, each at its own interval from the pitch set. |
| **DRIFT** | Loop to 100 % | At the lowest setting, the slice loops as recorded. At higher settings, each voice makes larger changes to its read position within the slice. |
| **SPREAD** | 0 to 100 % | Sets the stereo width of the voices. |

### Scanned

The input applies force to a simulated ring of masses and springs. The shape of the ring determines the waveform of the output. The engine generates a sustained tone or chord using notes from the pitch set. The input changes the timbre without changing the notes.

- **Pitch set**: The intervals of the pitch set determine the notes played by the voices.
- **Triggers**: Each trigger can set the shape of the ring to the waveform of the hit according to the probability set by **HAMMER**.

| Control | Range | What it does |
|---|---|---|
| **HAMMER** | 0 to 100 % | Sets the probability that a trigger sets the shape of the ring to the waveform of the hit. |
| **DAMP** | 4 s to 83 ms | Sets how long the ring continues moving. |
| **STIFF** | 1.4 to 15.6 Hz | Sets the frequency of the ring's movement. |
| **DRIVE** | Off to 2.5x | Sets the strength of the force applied to the ring by the input. When off, only HAMMER causes the ring to move. |
| **BRIGHT** | 1.5 to 32 harmonics | Sets how many harmonics of the ring are audible. |
| **FOLLOW** | 0 to 100 % | Sets how much the output level follows the input level. At 0 %, the engine produces a continuous tone. |
| **VOICES** | 1 to 4 | Sets how many notes of the pitch set play simultaneously. |
| **SPREAD** | 0 to 100 % | Sets the stereo width of the voices. |

### Recall

The engine stores up to one minute of the input and replays phrases from the stored audio. Phrases can start during quiet gaps or in response to hits. If neither occurs for a few seconds, phrases start automatically.

- **Pitch set**: Each phrase plays at the next interval of the pitch set.
- **Triggers**: A trigger can start a phrase when **WHEN** is set to allow phrases in response to hits.

| Control | Range | What it does |
|---|---|---|
| **MATCH** | 100 % unlike to 100 % alike | At higher settings, the engine prefers recorded audio that resembles the current input. At lower settings, it prefers audio that differs from the current input. At the center setting, selection depends only on AGE. |
| **PHRASE** | 30 ms to 4 s | Sets the length of each phrase. Shorter phrases also start more frequently. |
| **CHANCE** | 0 to 100 % | Sets the probability that a gap starts a phrase. The probability for a hit is half this value. |
| **AGE** | 250 ms to 60 s | Sets the minimum age of the recorded audio selected for playback. |
| **FADE** | 1 ms to 2 s | Sets the fade-in and fade-out duration of each phrase. Each fade is limited to half the phrase length. |
| **WANDER** | 0 to 100 % | Sets how much the selection of recorded audio can vary from the criteria set by MATCH and AGE. |
| **WHEN** | Gaps only to Hits only | At the leftmost setting, phrases play during gaps and become quieter when the input resumes. At the rightmost setting, phrases play in response to hits. Intermediate settings allow both behaviors. |
| **SPREAD** | 0 to 100 % | Sets the stereo width of phrases, which alternate between left, center, and right. |

### Split

The engine separates transients from sustained tones in the input. The transients retain their original timing, while the sustained tones are held as a continuous background sound called the bed.

- **Pitch set**: The pitched bed contains all intervals of the pitch set simultaneously.
- **Triggers**: The time between triggers determines the timing of the echoes produced by **TREAT**.

| Control | Range | What it does |
|---|---|---|
| **TREAT** | Dry to 100 % | Adds echoes to the transients. At the lowest setting, the transients are unchanged. |
| **HOLD** | 10 ms to 10 s, Freeze | Sets how long the bed continues after the input stops. At Freeze, the bed does not fade. |
| **SENSE** | 0 to 100 % | Sets the sensitivity of transient detection. |
| **SMEAR** | 0 to 100 % | Sets the amount of temporal smoothing applied to the bed. |
| **SHIFT MIX** | 0 to 100 % pitched | Sets the balance between the unshifted bed and the bed pitch-shifted to the intervals of the pitch set. |
| **TONE** | Dark to Bright | Adjusts the tone of the bed. The tone is unchanged at the center setting. |
| **BALANCE** | Hits to Bed | Sets the balance between the transients and the bed. Both are at full level at the center setting. |
| **SPREAD** | 0 to 100 % | Sets the stereo width of the bed. The transients retain their original stereo positions. |

### Strike

Transients in the input excite a chord of tuned resonators. The previous chord continues sounding while the new chord plays.

- **Pitch set**: The intervals of the pitch set, repeated in every octave above, determine the notes of the chords.
- **Triggers**: Each trigger excites a chord. It can also advance the chord to its next position according to the probability set by **ADVANCE**.

| Control | Range | What it does |
|---|---|---|
| **EXCITE** | Hits only to 0 dB | Sets how much of the input excites the resonators between hits. At the lowest setting, only a short burst of the input at each trigger excites the resonators. |
| **DAMP** | 20 kHz to 400 Hz | Reduces the level and duration of the higher partials. |
| **ADVANCE** | 0 to 100 % | Sets the probability that a trigger advances the chord by one note of the pitch set. |
| **MATERIAL** | String to bar | Adjusts the partial frequencies of each note between those of a string and those of a struck metal bar. |
| **DECAY** | 5 ms to 20 s | Sets how long a chord continues sounding. |
| **CHOKE** | 0 to 100 % | Sets how quickly the previous chord stops sounding when a new chord is triggered. |
| **NOTES** | 1 to 6 | Sets the number of notes in the chord. |
| **SPREAD** | 0 to 100 % | Sets the stereo width of the notes. Successive chords alternate their left and right positions. |

### Pulsar

The engine repeats very short segments of the input at a rate that produces an audible pitch. The pitch set determines the notes, and the input determines their timbre.

- **Pitch set**: The intervals of the pitch set determine the notes played by the voices.
- **Triggers**: Each trigger resets the pulse read position to the most recent input audio.

| Control | Range | What it does |
|---|---|---|
| **MASK** | 0 to 90 % dropped | Sets the proportion of pulses that are omitted. This produces lower notes, or rhythmic patterns at higher BURST settings. |
| **BURST** | Each pulse, 2 ms to 1 s | Sets how long MASK continues either playing or omitting pulses before making another decision. |
| **VOICES** | 1 to 4 | Sets how many notes of the pitch set play simultaneously. |
| **SCAN** | Frozen to 6 % a pulse | Sets how quickly the pulse read position moves through the input. At Frozen, the engine produces its most stable tone. |
| **FORMANT** | 0.25x to 4x | Shifts the spectral characteristics of the input down or up without changing the notes. |
| **ROUGH** | 0 to 100 % | Introduces irregularities in pulse timing and in the selection of pulses omitted by MASK. |
| **DUTY** | 4 to 400 % of the period | Sets the length of each pulse. Short pulses produce a thin sound with more prominent high frequencies. Long pulses overlap. |
| **SPREAD** | 0 to 100 % | Sets the stereo width of the voices. |

### Swell

The engine plays the audio between two hits backwards, increasing its volume before the next beat. It predicts the timing of the next beat from the interval between the most recent hits.

- **Pitch set**: Each swell plays at the next interval of the pitch set.
- **Triggers**: The triggers determine the tempo. Until two hits have been received, the engine assumes an interval of half a second.

| Control | Range | What it does |
|---|---|---|
| **BLOOM** | Off to 150 Hz | Applies a low-pass filter whose cutoff frequency increases during the swell. The value sets the initial cutoff frequency. |
| **TAIL** | Cut, up to 1 s | Determines how the swell ends on the beat. The swell either stops or continues with forward playback of the hit and a fade-out. |
| **CURVE** | 6 to 48 dB rise | Sets how steeply the volume increases during the swell. |
| **ALIGN** | 60 ms early to 60 ms late | Sets when the swell ends relative to the predicted beat. |
| **LENGTH** | 25 to 100 % of the gap | Sets the proportion of the time between beats occupied by the swell. |
| **LAYERS** | 1 to 4 | Sets how many swells play simultaneously, each at the next interval of the pitch set. |
| **CHANCE** | 0 to 100 % | Sets the proportion of hits for which a swell is generated. |
| **SPREAD** | 0 to 100 % | Sets the stereo width of successive swells, which alternate between left, center, and right. |

### Cycles

The engine tracks the pitch of the input and divides the sound into individual waveform cycles. It can change their pitch, slow their playback, modify their shape, and add additional voices. It works best with a single voice or instrument.

- **Pitch set**: SNAP adjusts the input pitch toward the notes of the pitch set. Additional voices use the intervals of the pitch set.
- **Triggers**: Each trigger resets the read position to the current input position.

| Control | Range | What it does |
|---|---|---|
| **REVERSE** | 0 to 100 % | Sets the proportion of passages whose cycles play in reverse order. Each individual cycle still plays forwards. |
| **SHAPE** | 0 to 100 % | Adjusts the shape of each cycle toward a sine wave while maintaining its pitch and level. |
| **SNAP** | Off to 100 % | Adjusts the pitch toward the nearest note of the pitch set. Higher settings shorten the pitch transition. At 100 %, the transition is immediate. |
| **REPEAT** | 1x to 16x | Sets how many times each cycle plays. Repeating cycles slows the sound without changing its pitch. |
| **FORMANT** | -12 to +6 semitones | Shifts the formant frequencies to change the apparent size of a voice without changing its pitch. |
| **UNPITCHED** | -30 to 0 dB | Sets the level of sounds without a clearly identifiable pitch, such as drums, breath, noise, and chords. |
| **VOICES** | 0 to 3 | Sets the number of additional voices playing at the intervals of the pitch set. |
| **SPREAD** | 0 to 100 % | Sets the stereo width of the voices. |

### Shimmer

The engine applies a pitch shift to the reverb tail each time it passes through the feedback path. The amount of pitch shift is determined by the intervals of the pitch set. With an octave set, successive repetitions of the tail increase in pitch by octaves.

- **Pitch set**: The reverb tail is pitch-shifted by each interval of the pitch set in order.
- **Triggers**: This engine does not use triggers. **SWELL** uses the HIT signal.

| Control | Range | What it does |
|---|---|---|
| **SHIMMER** | Off to -0.7 dB a generation | Sets how much of the pitch-shifted tail is fed back into the reverb. |
| **DAMP** | 70 to 5 % | Sets the decay time of high frequencies as a proportion of DECAY. |
| **SWELL** | Off to -4.4 dB between hits | Sets how much louder hits are at the reverb input than the audio between hits. |
| **SIZE** | 0.05x to 2x | Sets the size of the simulated room. |
| **DECAY** | 50 ms to 30 s | Sets the duration of the reverb tail. |
| **MOD** | 0.05 to 3 ms | Sets the amount of slow modulation applied to the reverb. High settings produce a chorus effect. |
| **DIFFUSE** | 0 to 100 % | Sets the smoothness of the initial reverb. At 0 %, individual echoes are audible. |
| **SPREAD** | 0 to 100 % | Sets the stereo width of the reverb tail. |

### Disperse

The engine applies a different delay time to each frequency band. When a hit is delayed, its frequency components play at different times, producing a frequency sweep. The repeats can emphasize frequencies corresponding to the notes of the pitch set.

- **Pitch set**: KEY emphasizes the notes of the pitch set.
- **Triggers**: This engine does not use triggers. **ACCENT** uses the HIT signal.

| Control | Range | What it does |
|---|---|---|
| **TILT** | Highs earlier to highs later | At settings to the right of center, high frequencies are delayed more than low frequencies, producing an ascending frequency sweep for each hit. Settings to the left produce a descending frequency sweep. |
| **DAMP** | Off to 1 kHz | Reduces the high-frequency content of each successive repeat. |
| **ACCENT** | Off to -12 dB between hits | Sets how much louder hits are at the delay input than the audio between hits. |
| **TIME** | 1 ms to 1 s | Sets the delay time when TILT is at its center setting. |
| **KEY** | 0 to 100 % | Sets how strongly the repeats emphasize the notes of the pitch set. |
| **SPREAD** | 0 to 100 % | Sets the amount of random delay variation between frequency bands. |
| **REPEATS** | 0 to 95 % | Sets the feedback amount, which determines how many repeats are audible. |
| **WIDTH** | 0 to 100 % | Sets the stereo width of the echoes. |

### Vocoder

The engine applies the frequency spectrum of the input to a synthesized chord based on the pitch set. Speech and singing produce a synthesized choral sound. Drum inputs produce chords that follow the rhythm of the drums.

- **Pitch set**: The intervals of the pitch set, repeated in every octave above, determine the notes of the chords.
- **Triggers**: Each trigger can advance the chord to its next position according to the probability set by **ADVANCE**.

| Control | Range | What it does |
|---|---|---|
| **AIR** | 0 to 100 % | Adds noise to the high-frequency bands to improve the clarity of consonants and hi-hats. |
| **WAVE** | Saw, square, narrow pulse | Selects the waveform of the synthesized chord. |
| **ADVANCE** | 0 to 100 % | Sets the probability that a trigger advances the chord by one note of the pitch set. |
| **RELEASE** | 1 ms to 2 s | Sets how quickly the level of each frequency band decreases. Short settings preserve speech clarity. Long settings sustain the sound. |
| **FORMANT** | -12 to +12 semitones | Shifts the spectral characteristics of the input down or up relative to the synthesized chord. |
| **BLUR** | 1 to 4 bands wide | Sets the width of the frequency bands. Higher settings reduce speech clarity. |
| **NOTES** | 1 to 6 | Sets the number of notes in the chord. |
| **SPREAD** | 0 to 100 % | Pans alternating frequency bands to the left and right. |

## Inputs

- **IN L / IN R**: Audio inputs. If only **IN L** is connected, its signal is sent to both channels.
- **TRIG**: Trigger input for the engine. When a cable is connected, incoming trigger pulses replace the hits detected by the module as triggers for the engine. For example, you can connect a clock to synchronize the effect. The HIT signal and the **ONSET** output continue to follow the detected hits.
- **CV inputs**: There is a CV input below each knob. The input voltage is added to the knob setting, and 10V covers the full range of the knob. The exceptions are **TUNE** (1V per octave) and **ENGINE** (1V per engine).

## Outputs

- **ONSET**: Outputs a 10V trigger lasting 1 ms at each detected hit.
- **HIT**: Rises to 10V at each detected hit and decreases over the time set by **SMOOTH**.
- **LEVEL**: 0V to 10V. Indicates the loudness within the analyzed frequency band.
- **BRIGHT**: 0V to 10V. The voltage is low when energy is concentrated in the lower frequencies of the band and high when it is concentrated in the higher frequencies.
- **TONAL**: 0V to 10V. The voltage is low for noise and high for sounds with a distinct pitch.
- **OUT L / OUT R**: Outputs the direct audio signal and the engine output.

You can use the control signal outputs without connecting the audio outputs. This allows you to use Spectral Granulator to detect hits and track loudness, brightness, and pitch content.

## The Context Menu

- **Engine**: Selects the engine.
- **Colors**: Selects the colors of the two screens.
- **Randomize type**: Determines how Rack's **Randomize** command affects the module. See the table below.
- **Clear the matrix (all 52 sliders to zero)**: Resets all matrix sliders to their center positions.

| Randomize type | What it changes |
|---|---|
| **Nudge** | Changes the controls and the active matrix slider settings by a small amount. |
| **Reshuffle routes** | Reassigns the active matrix settings to other sliders. |
| **New routing** | Replaces the existing matrix settings with 3 to 6 new settings. |
| **Follow one feature** | Replaces the existing matrix settings with 3 to 5 new settings that use the same control signal. |
| **Wild** | Sets the controls to random values and creates 6 to 12 new matrix settings. |
| **Rack default** | Sets every knob and slider to a random value, including the analysis controls. |

Only **Rack default** changes the analysis controls. None of the randomize types changes the selected engine. You can also randomize the module by right-clicking the lower screen.

## Tips

- **For vocals** with the Smear engine, set **SENS** to about 75 %, turn **BLEND** fully to the left, and move the **T** slider under **BLEND** to its highest position. Consonants pass through unchanged, while vowels are processed by the engine.
- **For drums**, reduce **WIDTH** and adjust **FOCUS** to select the frequency range of the kick. The module then detects only the kick as a hit.
- **For a rising effect** with the Smear engine, set **PITCH** to Oct up, **FEEDBACK** to about 70 %, and **STRETCH** to about 2x.
- **To play a melody**, connect the 1V per octave output of a sequencer to the **TUNE** input.
- **To synchronize an effect to a clock**, connect the clock to **TRIG**. This works well with the Capture, Mosaic, Strike, and Swell engines.
- **Monitor the output levels.** With FEEDBACK above 100 %, the output remains loud even without an input signal. Using IMPRINT with a long SMOOTH time increases the output level.
