# Fold

![The Fold engine](../images/engine_fold.jpg)

Fold is a west-coast synthesizer. West-coast synthesis is an approach to sound design that adds harmonics to a simple waveform by altering its shape, rather than using a filter to remove harmonics from a harmonically rich waveform. Each note in Fold uses a complex oscillator, a wavefolder and a low-pass gate. Fold is suited to short, woody and bouncy plucked sounds, hand-drum and mallet sounds, metallic and bell-like tones, and sustained folded tones and drones that continue while a key is held.

## How it makes sound

Each note passes through the following stages:

- **A complex oscillator.** A complex oscillator consists of two oscillators, one of which modulates the other. The **principal** oscillator plays the note. The **modulation oscillator** (the modulator) changes the principal oscillator's frequency (frequency modulation, or FM) or amplitude (amplitude modulation, or AM). The modulator can follow the note at a set frequency ratio to produce new harmonics, or operate at a fixed rate for every note to function as an LFO.
- **A wavefolder.** A wavefolder increases the amplitude of the waveform and folds portions that exceed its limit back toward the centre instead of clipping them. Increasing the input level increases the number of folds and the harmonic content of the waveform. The folder in Fold changes the tone without changing the loudness.
- **A low-pass gate.** A low-pass gate combines a filter and an amplifier under common control, reducing the high-frequency content as the sound becomes quieter. Fold models a low-pass gate controlled by a vactrol (an optocoupler, which consists of a light source and a light-sensitive resistor). The envelope controls the light source. The light-sensitive resistor responds quickly when the light turns on and recovers slowly when it turns off. As a result, the gate opens quickly and closes with a rapid initial decay followed by a longer, slower decay. Triggering the gate with a short envelope (a technique called a **ping**) produces a short, natural-sounding pluck.

The envelope in Fold controls the light source in the gate model rather than the signal level directly. The gate's RISE and TAIL settings determine how quickly the sound increases and decreases in level. The amount of folding and the FM depth can also follow the gate, allowing the harmonic content, brightness and level to decrease together. They can instead follow a separate contour with its own attack and decay times.

- **A resonator.** After the gate, each note can pass through a short tuned delay with feedback. It produces a resonance similar to that of a string or tube, tuned to the pitch of the note or to an interval from it.

After the voices are combined, the signal passes through an echo, a reverb (the room), an output level control and a soft limiter that keeps peaks below about 7.5 V.

Fold supports up to 8 simultaneous notes.

## The screen

The screen is divided into sections, each with a heading bar. From top to bottom, the sections are:

- **SIGNAL**
- **MODULATOR**
- **PRINCIPAL** and **FOLD**, side by side
- **ENVELOPE** and **CONTOUR**, side by side
- **GATE**
- **RESONATOR** and **OUTPUT**, side by side
- **RANDOM**
- **ECHO**, **ROOM** and **OUT**, side by side

Use the scroll bar at the right edge of the screen to access the lower sections.

SIGNAL contains no controls. It displays diagrams of each stage of signal processing and updates them as you adjust the controls below.

In addition to knobs, the screen has **rows and columns of keys**. Each group of keys allows you to select one setting. Click a key to select it. The selected key has a thick outline. The modulator's wave keys display waveform diagrams instead of text labels.

The **OCT** knob in PRINCIPAL selects one of five octave settings. Turn it as you would any other knob. Its label always reads OCT. The current setting appears below the oscillator diagram in SIGNAL and in the title line when you hover over the knob.

Some knob labels appear in more than one section. The RANDOM section has its own **RATE**, **FOLD** and **FM** knobs, the ENVELOPE and CONTOUR sections each have an **ATTACK** knob, and the ENVELOPE, CONTOUR, RESONATOR and ROOM sections each have a **DECAY** knob. The tables below describe the knobs in their respective sections.

On the routing screen, the engine's controls are grouped under the tabs MODULATOR, PRINCIPAL, FOLD, ENVELOPE, CONTOUR, GATE, RESONATOR, RANDOM, OUTPUT and SPACE. The SPACE tab contains the ECHO and ROOM controls. LEVEL is in the OUTPUT tab. Fold provides two functions for P1 and P2, PING and RANDOM. See [Functions](#functions).

## SIGNAL

SIGNAL displays the signal path from left to right, showing the modulator, the principal oscillator, the folder, the gate and the resonator. Arrows connect the diagrams.

| Display | What it shows |
|---|---|
| **MOD** | Displays one cycle of the modulator's selected waveform. For NOISE, it displays a fixed noise pattern. The modulator's frequency appears below the diagram. In TRACK, it is displayed as a ratio to the note's frequency, for example **X1** or **X3/2**. When RATIO is between two of the simple ratios, the value is displayed with two decimal places, for example **X1.62**. In FREE, it displays the RATE in hertz, for example **2.0HZ** or **35HZ**. |
| **FM and AM arrows** | Two arrows extend from MOD to OSC. The FM arrow is pale when FM and FM ENV are both at zero, and dark when either is above zero. The AM arrow is pale when AM is at zero, and dark when it is above zero. Each arrow becomes thicker when its amount exceeds approximately half of its range. |
| **OSC** | Displays one cycle of the principal oscillator's waveform at the current SHAPE setting. The octave setting appears below the diagram, for example **OCT +0**. When WIDE is above zero, a second, paler waveform represents the second copy of the note. |
| **FOLD** | Displays one cycle of the folded waveform as a thick line, with the unfolded input shown as a thin line behind it. A dotted line marks the centre. The diagram reflects the SHAPE, FOLD, SYM, EDGE, BODY and SUB settings. The heading displays the drive (the amount of input gain applied to the waveform), for example **FOLD X1.3**. While a note is sounding, the diagram and heading show the current drive of the most recently played note, including changes from FOLD ENV and RANDOM FOLD. When no note is sounding, they show the drive set by the FOLD knob. |
| **GATE** | Displays a graph of the gate's opening and closing after a single strike using the current settings. The heading displays the duration covered by the graph, for example **GATE 656MS**. The graph assumes the key is held for the first 30 % of that duration, or for the entire duration in CYCLE mode. It reflects the envelope mode and the ATTACK, DECAY, RISE, TAIL, OPEN and ENV settings. The vertical scale is compressed toward the top so that the quieter portion of the long decay remains visible. When CONTOUR is set to OWN, a dashed line shows the contour. |
| **Gate level column** | The narrow column at the right edge of the GATE diagram displays the current opening of the gate for the most recently played note. It is empty when no note is sounding. |
| **RES** | Displays the resonator as a string between two posts. While a note is ringing in the resonator, the string widens according to its level. The heading displays how long the resonator rings, for example **RES 5.0S**, and the text below displays its tuning, for example **UNISON**. The diagram is pale and the heading shows **RES OFF** when MIX in the RESONATOR section is at zero. |

## MODULATOR

The modulator is the second oscillator in the complex oscillator. It modulates the principal oscillator's frequency (FM) and amplitude (AM). Each note has its own modulator.

| Control | What it does |
|---|---|
| **Wave keys** | The five keys select the modulator's waveform: sine, triangle, saw, square and noise. The noise waveform consists of white noise processed by a low-pass filter with a cutoff frequency set to four times the modulator's frequency. RATIO, RATE and FINE therefore also affect the frequency content of the noise. |
| **TRACK / FREE** | Selects how the modulator's frequency is determined. In **TRACK**, the modulator's frequency equals the played note's frequency multiplied by RATIO. FM and AM at audio rate add new harmonics to the signal. In **FREE**, the modulator operates at the frequency set by RATE, independently of the played note. At low rates, it functions as an LFO. At high rates, it produces a fixed tone that does not follow the keyboard. |
| **RATIO** | Sets the modulator's frequency as a multiple of the note's frequency, from 1/4 to 16. It is used only in TRACK. The knob has detents at the following ratios: 1/4, 1/3, 1/2, 2/3, 3/4, 1, 4/3, 3/2, 2, 5/2, 3, 7/2, 4, 5, 6, 7, 8, 10, 12 and 16. The value changes continuously between these detents, allowing any ratio within the range. The title line displays the ratio, for example **x3/2**, or a decimal value such as **x1.618** between detents. Whole-number ratios produce harmonic tones. Other ratios produce inharmonic, bell-like or metallic tones. The modulator also follows the OCT setting. |
| **RATE** | Sets the modulator's frequency from 0.05 Hz to 2 kHz. It is used only in FREE. |
| **FINE** | Detunes the modulator by up to 50 cents (half a semitone) in either direction. The centre position is zero. It works in both TRACK and FREE. In TRACK, a small offset produces slow beating, while a larger offset produces inharmonic, bell-like tones. |
| **FM** | Sets the depth of frequency modulation applied to the principal oscillator by the modulator. The title line displays the depth as a number from 0 to 4. At a depth of 1, the principal oscillator's frequency varies between zero and twice the note frequency. Fold uses through-zero FM. At depths above 1, the principal oscillator's phase briefly advances in reverse rather than stopping, allowing the note to remain in tune at any depth. The knob provides finer control at low settings. At zero, no frequency modulation is applied. |
| **FM ENV** | Sets how much the gate's opening adds to the FM depth, using the same scale of 0 to 4. Each strike initially contains more high-frequency content, which decreases as the gate closes. FM ENV follows the gate rather than the envelope, so it is also affected by RISE, TAIL and OPEN. |
| **AM** | Sets the depth of amplitude modulation, from 0 to 100 %. At 100 %, the principal oscillator's signal is multiplied by the modulator's signal (ring modulation), producing metallic or bell-like tones. AM is applied before the folder, so changes in the waveform's amplitude also affect the amount of folding. The modulator therefore affects both the tone and the level. |

## PRINCIPAL

The principal oscillator plays the note and sends its signal to the folder.

| Control | What it does |
|---|---|
| **OCT** | Sets the octave of the principal oscillator relative to the played note. The knob has five positions: −2, −1, 0, +1 and +2 octaves. The label always reads OCT. The current setting appears in the OSC diagram in SIGNAL. |
| **SHAPE** | Blends the principal oscillator's waveform from a sine wave (0 %) to a triangle wave (100 %). The sharper corners of a triangle wave produce sharper folds with more high-frequency content. |
| **BODY** | Adds the principal oscillator's unfolded waveform to the folded sound, from 0 to 100 %. Folding can reduce the strength of the low frequencies, and BODY restores them. |
| **SUB** | Adds a sine wave one octave below the principal oscillator, from 0 to 100 %. |

## FOLD

| Control | What it does |
|---|---|
| **FOLD** | Sets the input gain of the folder, from × 0.30 to × 12. The title line displays the drive, for example **x1.03**. At low settings, the waveform passes through with little change to its shape. As the drive increases, the waveform folds more times, increasing its harmonic and high-frequency content. The loudness remains approximately constant. The knob provides finer control at low settings. |
| **SYM** | Adds an offset to the waveform before the folder, from −100 % to +100 %. The centre position is zero. At the centre position, the waveform folds symmetrically and the tone contains only odd harmonics. At other positions, one side of the waveform folds before the other, adding even harmonics and changing the tone. The offset brings the waveform closer to one of the folding thresholds, so SYM can cause folding even at low FOLD settings. |
| **EDGE** | Sets the shape of the corners of the folded waveform, from 0 to 100 %. At 0 %, the folder produces smooth, rounded corners (a sine fold). At 100 %, it produces sharp corners (a reflecting fold), resulting in a brighter, buzzier tone. |
| **FOLD ENV** | Sets how much the gate's opening adds to the drive, from +0 to +8, or how much the contour adds when CONTOUR is set to OWN. The title line displays the added amount, for example **+2.00**. The amount of folding increases with each strike and decreases as the gate closes. Like FM ENV, FOLD ENV follows the gate and is therefore affected by RISE, TAIL and OPEN. Notes played at lower velocities (see VEL) produce less folding. |

The total drive applied to the folder is the sum of FOLD, FOLD ENV multiplied by the gate's opening, and the RANDOM section's FOLD value. While a note is sounding, the FOLD diagram in SIGNAL displays this total.

## ENVELOPE

The envelope controls the light that opens the gate rather than the level directly. The gate's RISE and TAIL settings determine how quickly the gate responds to the envelope.

| Control | What it does |
|---|---|
| **PING / SUSTAIN / CYCLE** | Selects the envelope mode. In **PING**, each note produces a single strike. The envelope rises to its maximum and immediately begins to decay, regardless of how long the key is held. In **SUSTAIN**, the envelope rises to its maximum, remains there while the key is held, and decays when the key is released. In **CYCLE**, the envelope rises and decays repeatedly, starting a new strike each time it reaches 1 % of its maximum while the key is held. When the key is released, the envelope completes its current cycle without starting another. |
| **ATTACK** | Sets how long the envelope takes to rise to its maximum, from 0.5 ms to 5 seconds. |
| **DECAY** | Sets how long the envelope takes to fall to 1 % of its maximum, from 1 ms to 10 seconds. With a short decay, the envelope produces a brief pulse, and the gate's TAIL determines how long the sound lasts. |
| **VEL** | Sets how much velocity affects the strength of each strike. Lower-velocity notes open the gate less, producing a darker, quieter sound similar to that of an acoustic instrument played with less force. Because FOLD ENV and FM ENV follow the gate, lower-velocity notes also have less folding and FM. At zero, all notes have the same strike strength. |

In CYCLE, ATTACK and DECAY together determine the repetition rate of the envelope.

## CONTOUR

CONTOUR determines what FOLD ENV and FM ENV follow.

| Control | What it does |
|---|---|
| **GATE / OWN** | In **GATE**, FOLD ENV and FM ENV follow the opening of the gate. In **OWN**, they follow a separate contour that starts with each strike. |
| **ATTACK** | Sets how long the contour takes to rise, from 0.5 ms to 5 seconds. It is used only in OWN. |
| **DECAY** | Sets how long the contour takes to fall, from 5 ms to 10 seconds. It is used only in OWN. |

The contour does not sustain while a key is held. With a short DECAY, the harmonic content decreases quickly while the note continues to sound. With a long ATTACK, the amount of folding increases slowly during a held note.

## GATE

The gate is the low-pass gate described in [How it makes sound](#how-it-makes-sound). The light level is controlled by the envelope and by OPEN while a key is held. Increasing the light level opens the gate further, raising the filter cutoff and the level.

| Control | What it does |
|---|---|
| **LOWPASS / BOTH / VCA** | Selects what the gate controls. In **LOWPASS**, the gate controls only the filter cutoff. The level remains at its maximum until the gate is almost closed. In **BOTH**, the gate controls the cutoff and the level together, producing the characteristic response of a low-pass gate. In **VCA**, the gate controls only the level. The filter remains at its highest cutoff, so the tone does not become darker as the note fades. |
| **RISE** | Sets how quickly the gate opens, from 0.5 ms to 20 ms. Short settings produce a percussive, wood-like click at the beginning of the note. Longer settings produce a softer attack similar to that of an instrument played with a soft mallet. |
| **TAIL** | Sets how long the gate takes to close, from 60 ms to 3 seconds. The gate closes more quickly when fully open and more slowly as it approaches its closed position. The sound initially decreases quickly and then fades gradually. |
| **RES** | Sets the resonance of the gate's filter, which adds a peak at the cutoff frequency. The title line shows the filter's Q, from 0.35 to 3. The frequency of the resonant peak decreases with the cutoff as the gate closes, producing a pitched percussive sound similar to that of a hand drum. The level is reduced slightly at higher settings to maintain consistent loudness. |
| **RING** | Multiplies the resonance set by RES by up to 40 times, up to a maximum Q of 40. As the gate closes, the resonant peak shifts to lower harmonics of the folded sound. The effect is clearest with a high FOLD setting or a high EDGE setting. At zero, RING is off. |
| **OPEN** | Sets how far the gate remains open while a key is held, from 0 to 100 %. Use this control for sustained tones and drones. The envelope adds to this level with each strike. When the key is released, the gate closes over the time set by TAIL. At zero, the gate opens only in response to the envelope. |
| **ENV** | Sets how strongly the envelope controls the gate's light level, from 0 to 100 %. At high settings, the envelope can exceed the level required to open the gate fully. This allows even a very short envelope pulse to open the gate fully, while longer envelopes keep it fully open for longer. Lower settings produce quieter, darker strikes. At zero, the envelope has no effect, and the gate opens only in response to OPEN. If both ENV and OPEN are at zero, the engine is silent. |
| **KEY** | Sets how much the gate's highest cutoff frequency follows the pitch of the played note, from 0 to 100 %. Notes below C4 are darker, and notes above C4 are brighter. At 100 %, the highest cutoff changes by one octave for each octave of the note's pitch. At zero, every note has the same highest cutoff. |

## RESONATOR

Each note has its own resonator, a short delay with feedback tuned to the note. A short strike produces a decaying resonance similar to that of a string or tube. With a held note, the resonator emphasizes the harmonics at its pitch.

| Control | What it does |
|---|---|
| **MIX** | Sets the balance between the direct sound and the resonator. From zero to the centre, the resonator is added to the direct sound. Above the centre, the direct sound fades out. At zero, the resonator is off. |
| **TUNE** | Sets the pitch of the resonator relative to the note, from −12 to +12 semitones. The knob makes it easier to select whole semitones. At the centre, the resonator has the same pitch as the note. |
| **DECAY** | Sets how long the resonator rings, from 50 ms to 30 seconds. In SUSTAIN and CYCLE modes, the ringing of a released note ends with the gate's TAIL. |
| **TONE** | Sets the brightness of the ringing, from dark to bright. |

## RANDOM

Each note has four random values that affect the fold, FM depth, strike strength (accent) and stereo position. The RANDOM section determines when new values are generated and how much they affect the sound. All amount knobs start at zero, so the section has no effect until these settings are increased.

| Control | What it does |
|---|---|
| **NOTE / RATE** | Selects when new random values are generated. In **NOTE**, new values are generated for each note at every strike. This occurs when the note starts, each time CYCLE repeats the envelope, and when the PING function is triggered. In **RATE**, the random values for all sounding notes change simultaneously at the rate set by this section's RATE knob. Each note receives its own values. In RATE mode, a new note also normally starts with new values. |
| **RATE** | Sets how often the random values change in RATE mode, from 0.05 Hz to 30 Hz. This control applies only in RATE mode. |
| **SMOOTH** | Sets how gradually the random values change. At zero, each value changes immediately and remains constant until the next change. Higher settings produce a gradual transition between values over part of the step. At the maximum setting, the transition takes the entire step. In RATE mode, the step is one period of RATE. In NOTE mode, the step is 0.25 seconds. A note that starts from silence uses its new values immediately, without a gradual transition. |
| **FOLD** | Sets how much the random value adds to the fold drive, up to +6 at the maximum setting. The random value can only increase the drive. |
| **FM** | Sets how much the random value adds to the FM depth, up to +2 at the maximum setting. The random value can only increase the depth. |
| **ACCENT** | Sets how much the random value reduces the strength of each strike, producing variations in dynamics similar to those of a hand drum. Strikes with reduced strength are darker and quieter. At high settings, some strikes are very soft. The knob provides finer control at low settings. |
| **PAN** | Sets how much the random value offsets each note's stereo position to the left or right. This offset is added to the stereo position set by SPREAD. |

## OUTPUT

| Control | What it does |
|---|---|
| **SPREAD** | Places successive notes alternately on the left and right sides of the stereo field. At zero, all notes are centred. At the maximum setting, notes are positioned near the left and right limits of the stereo field. |
| **WIDE** | Plays two copies of each note, one panned mostly to the left and the other mostly to the right. Turning up WIDE increases the difference in tuning, up to 14 cents in each direction. At zero, WIDE is off. WIDE increases CPU usage because each note is generated twice. |
| **GLIDE** | Sets the time taken to transition from the pitch of the previous note to the pitch of the new note, from 2 ms to 1 second. At zero, glide is off and the title line shows **Off**. Glide works in every play mode. In Poly mode, the pitch of each new note transitions from the pitch of the previously played note. |

## ECHO

| Control | What it does |
|---|---|
| **ECHO** | Sets the level of the echo. At zero, the echo is off. |
| **TIME** | Sets the time between echoes, from 1 ms to 1 second. |
| **REPEATS** | Sets how long the echoes continue. |

## ROOM

| Control | What it does |
|---|---|
| **ROOM** | Sets the level of the reverb. At zero, the reverb is off. |
| **SIZE** | Sets the size of the room. |
| **DECAY** | Sets the reverb decay time, from 0.8 to 8 seconds. |

## OUT

| Control | What it does |
|---|---|
| **LEVEL** | Sets the output level. The level adjustment is applied after the echo and reverb and before the soft limiter. |

## Functions

Fold has two functions that you can assign to P1 or P2 on the routing screen. Each function is activated when the input rises (see the [Triggers](../user_manual.md#triggers) section of the user manual).

- **PING**: Retriggers every held note. The envelope restarts its attack from its current level. To play rhythmic patterns, hold a chord and send a clock to this function. In NOTE mode, new random values are also generated for each strike. Released notes are not retriggered.
- **RANDOM**: Generates new random values for every note. The values change according to the SMOOTH setting.

## Tips

- **Adjust the gate first.** For a plucked sound, select PING and BOTH and use a short DECAY setting. Adjust RISE and TAIL to control the attack and duration of the sound. Refer to the GATE picture in SIGNAL while adjusting these controls. Increase RES for a pitched percussive sound similar to that of a hand drum.
- **Use the envelope to vary the tone.** Increase FOLD ENV so the amount of folding increases with each strike and decreases as the gate closes. Keep FOLD low to reduce harmonic content as the sound fades. FM ENV controls the FM depth in the same way.
- **Adjust the fold characteristics.** Move SHAPE toward triangle and EDGE toward hard corners for a brighter, buzzier sound. Move SYM away from the centre to add even harmonics. The FOLD picture shows the effect of these adjustments.
- **For bell-like and metallic tones**, select TRACK. Set RATIO to a value that is not a whole number (for example 7/2) or move FINE away from the centre. Increase FM or AM.
- **For sustained tones and drones**, increase OPEN so the gate remains open while a key is held, or select SUSTAIN so the envelope holds the gate open. Using OPEN allows the envelope to increase the brightness of the sustained sound with each strike. Increase TAIL for a slower fade after the key is released.
- **For slow modulation**, select FREE with a low RATE setting. A low FM setting produces vibrato. AM varies the waveform level entering the folder, changing both the tone and the level.
- **For repeating strikes without a clock**, select CYCLE and adjust ATTACK and DECAY to control the repetition rate. With RANDOM in NOTE mode, the fold, FM, accent and stereo position can vary with each repeated strike.
- **For rhythmic patterns using a held chord**, send a clock to the PING function. Increase RANDOM FOLD and ACCENT to introduce variations between strikes similar to those produced when playing a hand drum.
- **For a plucked string**, use a short PING strike and increase MIX and DECAY in the RESONATOR section. Lower TONE for a darker string.
- **To let the tone change separately from the level**, set CONTOUR to OWN and increase FOLD ENV. A short contour DECAY produces a bright attack on a long note.
- **To add weight to a bass sound**, increase BODY and SUB.
- **Select the gate mode.** Select VCA to maintain the brightness of a note as its level decreases. Select LOWPASS to maintain the level while reducing the brightness of the tone.
- **Useful P1/P2 targets** include FOLD, SYM and EDGE for timbre changes, FM and RATIO for modulator adjustments, OPEN for gradual increases in level, and the PING function for rhythmic patterns.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
