# Ladder

![The Ladder engine](../images/engine_ladder.jpg)

Ladder is a monosynth voice based on classic monosynths of the 1970s. It has three oscillators, a mixer with soft clipping at high signal levels, a 24 dB ladder low-pass filter, two contours and glide. It is designed mainly for bass sounds but also suits leads and other single-line parts. The screen follows the signal path from left to right, using the same arrangement as the front panels of those instruments.

## How it makes sound

Ladder uses subtractive synthesis. The oscillators generate waveforms containing many harmonics, and the filter removes some of those harmonics. Two contours control the filter cutoff and volume over the duration of each note. Each note passes through the following stages:

- **Three oscillators.** Each oscillator has its own octave setting, waveform and level. DETUNE raises the pitch of oscillator 2 slightly and lowers the pitch of oscillator 3 slightly, producing slow beating between the oscillators. DRIFT introduces slow, random variations in the pitch of each oscillator so that the beating pattern does not repeat exactly. The oscillators run continuously without resetting their waveforms at the start of each note, so successive notes can begin at different waveform phases.
- **The mixer** combines the three oscillators, white noise and an optional feedback signal. The mixed signal passes through a soft clipper before entering the filter. This gradually limits the amplitude of signal peaks at high mixer levels. DRIVE increases the signal level entering the filter, producing more clipping. FEEDBACK returns the voice's output to the mixer.
- **The filter** is a 24 dB per octave ladder low-pass filter. A ladder filter consists of four filter stages within a feedback loop. The 24 dB figure describes the rate at which frequencies above the cutoff are attenuated. The resonance behaves as it does on the original instruments. Increasing the resonance reduces the bass response, and lowering the cutoff reduces the strength of the resonance.
- **Two contours.** A contour is an envelope whose level rises and falls over the duration of a note. The filter contour controls the filter cutoff, and the loudness contour controls the volume. Each contour has an attack time, a decay time and a sustain level. There is no separate release time. A switch determines whether the contours use their decay times after a note is released or end immediately.
- **Glide** produces a gradual change in pitch between successive notes.

Ladder does not respond to velocity. Every note plays at the same level regardless of how hard the key is struck. Its output is mono, and both outputs carry the same signal.

In the Mono and Legato play modes, Ladder plays one note at a time, as the classic monosynths do. In Poly mode, it plays up to 6 notes at once.

## The screen

All of Ladder's controls are visible at once without scrolling. The screen contains 27 small knobs arranged in three rows. Dotted vertical lines divide the screen into four areas, from left to right:

- **A column of three knobs** contains GLIDE, DETUNE and DRIFT. This column has no caption on the screen. The routing screen groups these knobs under **PITCH**.
- **The oscillators** occupy three rows of knobs captioned **OSCILLATOR 1**, **OSCILLATOR 2** and **OSCILLATOR 3**. Each row contains a RANGE, WAVE and LEVEL knob.
- **A column of three knobs** contains NOISE, DRIVE and FEEDBK. This column has no caption on the screen. The routing screen groups these knobs under **MIXER**.
- **The filter and contours** occupy three rows captioned **FILTER**, **FILTER CONTOUR** and **LOUDNESS CONTOUR**. The **RELEASE** and **LEVEL** knobs are at the right end of the second and third rows, outside their captions. The routing screen groups these two knobs under **OUT**.

The sections in this chapter follow the same order, from left to right and from top to bottom.

All controls are knobs. The three RANGE knobs, the three WAVE knobs and RELEASE select from a fixed set of options rather than a continuous range. These knobs have one tick mark per option, and the pointer moves between tick marks as you turn the knob. Their labels do not change with the setting. To check the current option, look at the pointer's position or hover over the knob to read the setting in the title line.

Hover over any knob to see its full name and exact value in the title line. Some knobs have full names that differ from their labels. For example, the RANGE knob of oscillator 1 reads `OSC 1 RANGE 8'`, and the ATTACK knob in the FILTER CONTOUR row reads `FILTER ATTACK` followed by its time. The tables below give the full name where it differs from the label. The readouts use cents (hundredths of a semitone) for DETUNE and DRIFT, hertz for CUTOFF, decibels for DRIVE, octaves for CONTOUR, milliseconds or seconds for times, and percentages for levels, resonance, keyboard tracking and sustain.

### On the routing screen

On the routing screen, Ladder's controls are grouped under the tabs PITCH, OSCILLATOR 1, OSCILLATOR 2, OSCILLATOR 3, MIXER, FILTER, FILT CONTOUR, LOUD CONTOUR and OUT, and are listed by their full names. Cutoff responds to P1/P2 at 1 V per octave. Level is unipolar (0 V to 10 V). The other controls are bipolar (−5 V to +5 V). Ladder has no trigger functions.

## PITCH

The left-hand column contains three knobs that affect the pitch of the oscillators. The column has no caption on the screen.

| Control | What it does |
|---|---|
| **GLIDE** | Sets the time it takes for the pitch to change to each new note, from 1 ms to 10 seconds. At zero, the title line shows `Off` and the pitch changes immediately. The pitch changes more quickly at first, then changes more slowly until it reaches the new pitch exactly at the set time. When keyboard tracking is enabled (see TRACK), the cutoff follows the changing pitch. Glide behaves differently depending on the play mode, as described below. |
| **DETUNE** | Tunes oscillator 2 up and oscillator 3 down by the same amount, from 0 to 50 cents. Oscillator 1 remains at its original pitch. The knob provides finer adjustment near zero, where small amounts of detuning produce slow beating between the oscillators. Higher settings produce faster beating and more noticeable pitch differences. DETUNE only has an audible effect when oscillator 2 or oscillator 3 has a LEVEL above zero. |
| **DRIFT** | Sets the amount of random pitch variation for each oscillator, from 0 to 6 cents. Each oscillator gradually changes pitch toward a randomly selected value within this range and selects a new value about every 0.7 seconds. Pitch variations are independent for each oscillator and each note. At zero, the oscillator pitches remain stable. |

GLIDE behaves differently in each play mode:

- **Mono**: The pitch changes gradually from the previous note to each new note, whether or not the previous key is still held. Each new note also restarts both contours.
- **Legato**: The pitch changes gradually from the previous note to each new note. If you play a new note while the previous key is still held, the contours continue without restarting and only the pitch changes. If you release a key while another is still held, the pitch gradually returns to the held note without restarting the contours.
- **Poly**: Each new note starts at its own pitch. GLIDE affects only pitch changes that occur while a note's gate remains high, for example when a sequencer changes the PITCH voltage of a held note.

In Mono and Legato, a note played after all keys have been released also starts at the pitch of the previous note and gradually changes to the new pitch, even if the previous note is no longer audible.

## OSCILLATOR 1

| Control | What it does |
|---|---|
| **RANGE** (full name Osc 1 range; options **32'**, **16'**, **8'**, **4'** and **2'**) | Sets the octave of the oscillator. At 8', the oscillator plays at the pitch of the played note. Each step to the left lowers the pitch by one octave, down to two octaves below at 32'. Each step to the right raises the pitch by one octave, up to two octaves above at 2'. The settings in feet refer to organ pipe lengths. Halving the length raises the pitch by one octave. |
| **WAVE** (full name Osc 1 wave; options **TRIANGLE**, **SAW**, **SQUARE**, **WIDE PULSE** and **NARROW PULSE**) | Selects the waveform. TRIANGLE has few harmonics and a mellow tone. SAW (sawtooth) contains every harmonic and produces a bright, full tone. SQUARE is a pulse wave that is high for half of each cycle and produces a hollow tone. WIDE PULSE is high for 35 % of each cycle, and NARROW PULSE for 15 %. Narrower pulses produce a thinner, more nasal tone. |
| **LEVEL** (full name Osc 1 level) | Sets the level of the oscillator in the mixer, from 0 % to 100 %. At zero, the oscillator is silent. Level changes are smoothed to prevent clicks when you turn the knob while a note plays. |

## OSCILLATOR 2 and OSCILLATOR 3

The OSCILLATOR 2 and OSCILLATOR 3 rows have the same **RANGE**, **WAVE** and **LEVEL** knobs as OSCILLATOR 1, with the same options and ranges. Their full names in the title line are Osc 2 range, Osc 2 wave, Osc 2 level, Osc 3 range, Osc 3 wave and Osc 3 level.

The only difference between the three oscillators is how DETUNE in the PITCH column affects them. DETUNE raises the pitch of oscillator 2 and lowers the pitch of oscillator 3 by the same number of cents. Oscillator 1 remains at the pitch of the played note.

The RANGE knobs allow pitch adjustments only in whole octaves. Set the oscillators to the same range for a fuller unison sound, or select different ranges to add notes in higher or lower octaves. For example, setting one oscillator to 16' and another to 8' adds an octave below the main pitch.

When all three oscillators are at full level, the filter input applies soft clipping to the mixed signal, even with DRIVE at zero. With only one or two oscillators at full level, the signal passes through the filter input almost unchanged.

## MIXER

The second column without a caption contains the remaining mixer controls. The oscillator levels are set using the LEVEL knobs in the oscillator rows.

| Control | What it does |
|---|---|
| **NOISE** | Sets the level of white noise in the mixer, from 0 % to 100 %. Like the oscillator signals, the noise is processed by the filter and the loudness contour, so the filter affects its frequency content. At zero, there is no noise. |
| **DRIVE** | Increases the level of the mixed signal entering the filter, from +0.0 dB to +14.0 dB. The filter input applies soft clipping. Higher settings increase clipping, add harmonics and produce more audible distortion and harmonic content. To keep the volume roughly constant, Nori reduces the output level by half of the added gain, so DRIVE affects the tone more than the volume. |
| **FEEDBK** (full name Feedback) | Returns the voice's output to the mixer, from 0 % to 100 %. Low feedback settings increase the bass response and reduce resonance. High settings distort the signal. The feedback signal is taken after the loudness contour, so its level follows the volume of the note. At zero, there is no feedback. |

The feedback control reproduces a technique used with classic monosynths, in which players used a cable to connect an output to the instrument's external input.

## FILTER

The filter is a 24 dB per octave ladder low-pass filter. It removes frequencies above its cutoff. The cutoff for each note is determined by the CUTOFF setting, keyboard tracking (TRACK) and the filter contour (CONTOUR). The cutoff is limited to a range of 20 Hz to 20 kHz.

| Control | What it does |
|---|---|
| **CUTOFF** | Sets the cutoff frequency, from 20 Hz to 20 kHz. The displayed value is the cutoff for the key C3. TRACK adjusts the cutoff for other keys, and the filter contour raises it during each note. This engine uses C3 rather than C4 as its reference key. C3 is the lowest key on the classic monosynth keyboard and is the key at which keyboard tracking does not change the cutoff. |
| **RESO** | Sets the resonance, which emphasizes frequencies near the cutoff, from 0 % to 100 %. From about 91 %, the filter self-oscillates, producing a tone at the cutoff frequency. Two characteristics of the original filter are intentionally preserved. Increasing the resonance reduces the level of frequencies below the cutoff without compensating for the reduction in bass. The resonance also decreases at lower cutoff frequencies. Even at 100 %, the filter stops self-oscillating when the cutoff is below about 150 Hz, preserving the bass response of low notes. |
| **CONTOUR** | Sets how much the filter contour raises the cutoff, from +0.0 to +4.0 octaves. At the contour's peak, the cutoff is raised by the displayed number of octaves above the CUTOFF setting. The cutoff then decreases as the contour level falls. The contour can only raise the cutoff. At zero, the filter contour has no effect. |
| **TRACK** | Sets how much the cutoff follows the pitch of the played key (keyboard tracking), from 0 % to 100 %. At 100 %, the cutoff increases by one octave for every octave above C3 and decreases by one octave for every octave below C3. This gives all notes a similar brightness. At zero, the cutoff is the same for every key, so high notes sound darker than low notes. When glide is on, the cutoff follows the gradual changes in pitch. |

When RESO is high enough for self-oscillation and a note starts from silence, Ladder applies a small excitation to the filter so that it begins oscillating immediately. This allows the self-oscillating filter to produce a tone even when all three oscillator levels are at zero.

## FILTER CONTOUR

The filter contour changes the cutoff over the duration of each note. CONTOUR in the FILTER row sets the amount of cutoff modulation. The RELEASE knob at the right end of this row is described under [OUT](#out).

| Control | What it does |
|---|---|
| **ATTACK** (full name Filter attack) | Sets the time the contour takes to reach its peak level, from 1 ms to 10 seconds. The level increases quickly at first and more slowly as it approaches the peak. If a note starts while the contour level is still above zero, the attack begins at the current level. |
| **DECAY** (full name Filter decay) | Sets the time the contour takes to decrease from its peak to the sustain level, from 4 ms to 35 seconds. The displayed time represents 99 % of the change in level. The level decreases quickly at first and more slowly as it approaches the sustain level. When RELEASE is on, this also sets the time the contour takes to reach zero after the key is released. |
| **SUSTAIN** (full name Filter sustain) | Sets the contour level maintained while the key is held, from 0 % to 100 % of its peak level. At zero, the cutoff returns to the CUTOFF setting after the decay. |

## LOUDNESS CONTOUR

The loudness contour controls the volume of each note. Its **ATTACK**, **DECAY** and **SUSTAIN** knobs (full names Loudness attack, Loudness decay and Loudness sustain) operate in the same way and have the same ranges as those of the filter contour. LOUDNESS SUSTAIN sets the volume while the key is held. Changes to this setting are smoothed to prevent clicks when adjusting the knob during a held note.

There is no separate release time. When RELEASE is on, the loudness DECAY time also determines how long a note takes to fade out after the key is released. To maintain full volume while the key is held and fade out slowly after release, set LOUDNESS SUSTAIN to 100 % and use LOUDNESS DECAY to set the release time. With SUSTAIN at 100 %, DECAY has no effect while the key is held.

## OUT

The RELEASE and LEVEL knobs are located at the right end of the FILTER CONTOUR and LOUDNESS CONTOUR rows, outside the row captions, because they are not specific to either contour. Both controls are grouped under OUT on the routing screen.

| Control | What it does |
|---|---|
| **RELEASE** (options **Off** and **On**) | Determines how both contours respond when a key is released. The knob has two positions, with Off on the left and On on the right. With RELEASE **On**, each contour decreases to zero according to its own DECAY setting. The filter DECAY controls how quickly the cutoff decreases, and the loudness DECAY controls how quickly the volume decreases. With RELEASE **Off**, the note stops almost immediately (in about 4 ms, which is short enough to avoid a click). |
| **LEVEL** | Sets the output level, from 0 % to 100 %. At 70 %, a single sawtooth oscillator at full level through a filter with its cutoff fully open produces a peak level of about 3 V. Changes to the output level are smoothed. |

In Mono and Legato, playing a new note while the previous note is still fading out reuses the same voice. Both contours restart from their current levels. When GLIDE is on, the pitch changes gradually from its current value to the new note.

## Tips

- **Start with the filter and its contour.** Set CUTOFF to a low value, increase CONTOUR, and adjust the filter DECAY and SUSTAIN. A short filter DECAY and a low SUSTAIN produce notes that initially contain more high-frequency content, which decreases quickly. This is typical of monosynth bass sounds.
- **For a fuller sound using multiple oscillators,** increase the LEVEL of oscillators 2 and 3 and apply a small amount of DETUNE. Small DETUNE settings produce slow beating between the oscillators. Increase DRIFT slightly to vary the beating over time.
- **For additional lower-frequency content,** use different RANGE settings for the oscillators. For example, set oscillator 1 to 16' and oscillators 2 and 3 to 8'. Setting one oscillator to 32' adds a sub-octave.
- **For a more distorted tone,** increase DRIVE or increase all three oscillator levels until the combined signal clips at the filter input. Increase FEEDBK for additional distortion. Small amounts of FEEDBK increase the bass response, while larger amounts introduce distortion.
- **If resonance reduces the bass too much,** decrease RESO or increase CUTOFF. As with the original filter, increasing resonance reduces the bass response. A small amount of FEEDBK can also restore some low-frequency content.
- **For a resonant filter tone or a lead sound with a prominent high-frequency tone,** set RESO above 91 % and TRACK to 100 % so that the filter's tone follows the pitch of the played keys. Set the oscillator levels to zero to hear only the filter. The filter does not self-oscillate when the cutoff is below about 150 Hz.
- **For short, separated notes,** set RELEASE to Off. Notes stop almost immediately when the key is released, regardless of the DECAY settings.
- **For notes that continue sounding after release,** set RELEASE to On and increase the DECAY times. Set LOUDNESS SUSTAIN to 100 % to maintain full volume while the key is held and fade out only after release.
- **For bass and lead sounds with gradual pitch transitions,** select Mono or Legato in the right-click menu and increase GLIDE. In Legato, overlapping notes change pitch gradually without restarting the contours. In Mono, each note restarts the contours while the pitch changes gradually.
- **For notes that gain high-frequency content after they begin,** set a short loudness ATTACK and a longer filter ATTACK. This allows the cutoff frequency to increase gradually after the note becomes audible.
- **Suggested P1/P2 targets** include Cutoff for varying the cutoff frequency (it responds at 1 V per octave), Contour for varying the amount of cutoff modulation applied to each note, Reso, Drive and Feedback for adjusting the tone, and Detune for varying the pitch differences between oscillators.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
