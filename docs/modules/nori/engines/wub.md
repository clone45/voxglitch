# Wub

![The Wub engine](../images/engine_wub.jpg)

Wub is a wobble-bass engine for dubstep and related styles. A **wobble** is a repeating modulation that changes the sound between open and closed settings in time with the music. Wub lets you create a short phrase of wobbles, with a different rate and shape for each step. For example, a single held note can produce two slow wobbles, followed by fast triplets and then a sharp chop. The engine can also produce growls (dense, distorted bass tones whose character changes with the wobble), vocal-like vowel sounds, metallic comb sweeps and phaser sweeps.

## How it makes sound

A **phrase** consists of up to eight steps that play in sequence, synchronised to a tempo or an external clock. Each step has a **rate**, specified as a note value such as a quarter note, an eighth note or a sixteenth triplet, and a **shape**, such as a hump, a fall or a chop. The phrase generates a control signal called the **wobble**, which varies between **shut** and **open**. The wobble works like an LFO (a low-frequency oscillator that produces a slow, repeating control signal), but its rate and shape can change with each step. It remains synchronised to the beat.

The wobble can modulate four parameters simultaneously:

- **The mouth.** This is a filter that processes the oscillator signal. The wobble varies the filter between its SHUT and OPEN settings. Five mouth types are available: a 24 dB low-pass filter, a band-pass filter, a vowel filter, a comb filter and a phaser.
- **The timbre of the oscillator**, using its TIMBRE control.
- **The level**, to produce rhythmic volume changes or gated sounds.
- **The pitch**, to produce downward pitch sweeps, sirens and laser-like sounds.

Each note passes through the following stages:

1. **An oscillator** with five available models and optional noise.
2. **The mouth**, which filters the oscillator signal.
3. **A drive** stage that adds distortion. It can be placed after the mouth (the default) or before it.
4. **A tone** filter, which is a low-pass filter that reduces high frequencies.
5. **Squash**, which reduces differences in loudness between the low, middle and high frequencies.
6. **An amplifier** with its own envelope.

A **sub** oscillator produces a clean sine wave at or below the pitch of the note and is added separately. It bypasses the mouth, drive and stereo width, keeping the lowest part of the bass unaffected by the wobble and centred in the stereo output.

After the notes are summed, a stereo width effect spreads the upper frequencies between the left and right outputs. LEVEL sets the output level. When several notes are played together, their combined level is reduced slightly to keep chords from being much louder than single notes.

All notes share one phrase and one wobble. Wub plays up to 4 notes at once.

## The screen

The screen is divided into sections, each with a heading bar. From top to bottom, the sections are:

- **PHRASE**, across the full width of the screen
- **TIMING** and **WOBBLE**, side by side
- **MOUTH** and **WOBBLE TO**, side by side
- **SOURCE** and **SUB**, side by side
- **DRIVE** and **PITCH**, side by side
- **AMP** and **OUTPUT**, side by side

Use the scroll bar at the right edge of the screen to access the lower sections.

In addition to knobs, the screen has three types of control:

- **Boxes that open a list.** Clicking any of the eight shape boxes, the STEP or RUN box, the mouth TYPE box, the MODEL box or the drive TYPE box opens a list of available options. A check mark indicates the current option. Click an option to select it.
- **Boxes that step.** Each click on the CLOCK box, the sub's PITCH box or the ORDER box selects the next option. After the last option, the selection returns to the first.
- **Rate cells.** The eight cells in the PHRASE section set the rate of each step. Drag a cell up or down to change its rate. See [PHRASE](#phrase).

A thick outline appears around a box or cell when the mouse pointer is over it.

The LENGTH, SPEED and OCTAVE knobs have fixed labels but select from a list of options. Each knob has one tick mark per option and can only be set to one of these positions. Hover over one of these knobs to read its current setting in the title line.

Three labels appear twice on the screen: TIMBRE, LEVEL and PITCH. The title line displays the full name of each control when you hover over it. For example, the TIMBRE knob in WOBBLE TO is shown as TIMBRE WOBBLE, and the LEVEL knob in WOBBLE TO is shown as LEVEL WOBBLE.

The screen also displays the engine's current state:

- Each phrase cell displays the wobble produced by its step.
- While a note is sounding, an outline indicates the current step. A dotted line and a dot indicate the playback position within it.
- The MOUTH section displays the response of the mouth filter. The SOURCE section displays one cycle of the oscillator's waveform.

Every change made on the screen, including each drag on a rate cell, can be undone with Ctrl+Z.

On the routing screen, the engine's controls are grouped under the tabs PHRASE, WOBBLE, SOURCE, MOUTH, DRIVE, AMP, PITCH and OUTPUT. The PHRASE tab contains the eight step rates, the eight step shapes, LENGTH, STEP, RUN and PICK. The WOBBLE tab contains SPEED, TEMPO, CLOCK, CURVE, SMOOTH and the three WOBBLE TO depths. The CLOCK, RESET and NEXT functions are under FUNCTIONS.

## PHRASE

The PHRASE section displays eight steps side by side. Each step has three parts, from top to bottom:

- **The rate** is displayed as a note value above the cell, for example 1/4 or 1/16T.
- **The cell** displays the wobble produced by the step. The bottom represents shut and the top represents open.
- **The shape box** displays the name of the step's shape, for example HUMP.

Steps beyond the phrase's LENGTH are displayed in a lighter colour. They retain their settings but do not play in any RUN mode.

### Setting a step's rate

Drag a cell up to select a faster rate or down to select a slower rate. Each small movement of the mouse selects the next or previous rate in the list. Clicking a cell without dragging does not change its rate. Each drag can be undone in a single undo step. While you hover over a cell, the title line displays the rate in words, for example STEP 3 RATE EIGHTH TRIPLETS.

The rate determines how many wobble cycles the step produces relative to the beat. The beat is a quarter note. The available rates, from slowest to fastest, are:

| Rate | Meaning | Wobbles per beat |
|---|---|---|
| **1/1** | One per bar (four beats) | 1/4 |
| **1/2** | Half notes | 1/2 |
| **1/4.** | Dotted quarter notes | 2/3 |
| **1/4** | Quarter notes | 1 |
| **1/8.** | Dotted eighth notes | 4/3 |
| **1/4T** | Quarter-note triplets | 3/2 |
| **1/8** | Eighth notes | 2 |
| **1/8T** | Eighth-note triplets | 3 |
| **1/16** | Sixteenth notes | 4 |
| **1/16T** | Sixteenth-note triplets | 6 |
| **1/32** | Thirty-second notes | 8 |

A dotted note lasts one and a half times as long as the corresponding undotted note. A triplet consists of three notes played in the time normally occupied by two. SPEED in the WOBBLE section multiplies every rate.

When a step's shape is OPEN or SHUT, the rate has no effect. A dash is displayed in place of the rate.

### Setting a step's shape

Click a shape box to open the list of shapes. Each shape defines one cycle of the wobble. The cycle repeats at the step's rate.

| Shape | What one cycle does |
|---|---|
| **HUMP** | The wobble starts shut, opens smoothly and closes smoothly. This is the typical wobble shape. |
| **DIP** | The wobble starts open, closes smoothly and opens again. |
| **FALL** | The wobble starts open and closes steadily throughout the cycle. |
| **RISE** | The wobble opens steadily throughout the cycle, then shuts immediately. |
| **CHOP** | The wobble is open for the first half of the cycle and shut for the second half. |
| **PLUCK** | The wobble starts open, closes quickly and then remains nearly shut. |
| **RANDOM** | The wobble changes immediately to a new random position at the start of each cycle and retains that position until the next cycle. The positions change with every note, so the cell displays only an example. |
| **OPEN** | The wobble remains open for the entire step. |
| **SHUT** | The wobble remains shut for the entire step. |

CURVE in the WOBBLE section adjusts the curvature of every cycle, and SMOOTH softens abrupt transitions in shapes such as CHOP and RANDOM.

### How steps join together

When two or more consecutive steps have the same rate and shape, the wobble continues without restarting between steps. For example, if STEP is set to 1/4 and four consecutive steps are all set to 1/1 and HUMP, the wobble completes a single hump lasting one bar instead of restarting on each step. When a step has a different rate or shape from the previous step, its cycle starts at the beginning of the step, keeping each change synchronised to the beat.

The cells display the wobble as it will be played, including cycles that continue across steps. At a fast rate, several cycles are displayed within one cell. At a slow rate, a cycle that continues across several steps is displayed as a continuous curve across the corresponding cells.

In the RUN modes NOTE, KEY and KNOB, steps play individually, and each cell displays its own step from the beginning of its cycle.

## TIMING

| Control | What it does |
|---|---|
| **LENGTH** | Sets the number of steps in the phrase, from 1 to 8. The knob has a position for each length. |
| **STEP** box | Sets the duration of each step to **1/8** (an eighth note), **1/4** (a quarter note), **1/2** (a half note), **1 BAR** or **2 BARS**. Click to open the list. |
| **RUN** box | Selects the phrase playback mode: **LOOP**, **ONCE**, **FREE**, **NOTE**, **KEY** or **KNOB**. Click to open the list. See below. |
| **PICK** | Selects the step that plays when RUN is set to KNOB. The knob's range is divided evenly among the steps up to LENGTH. The title line displays the selected step, for example STEP 3. PICK has no effect in the other RUN modes. |
| **TEMPO** | Sets the tempo, from 60 to 200 BPM (beats per minute), when no clock is connected. When an external clock drives the CLOCK function, TEMPO has no effect. EXT appears below the knob, and the title line displays THE CLOCK'S. |
| **CLOCK** box | Sets the note value of one clock pulse to **1/16**, **1/8** or **1/4**. Click to select the next value. The box is displayed in a lighter colour when no clock is connected. See [Clock, reset and next](#clock-reset-and-next). |

### The RUN modes

| Mode | What happens |
|---|---|
| **LOOP** | Each new note starts the phrase from step 1. After the last step, the phrase repeats from step 1. |
| **ONCE** | Each new note starts the phrase from step 1. When the phrase reaches its last step, it remains on that step, and the wobble continues for as long as the note is held. This allows an initial modulation pattern followed by a repeating wobble. |
| **FREE** | The phrase runs continuously in time with the tempo or clock, and notes do not restart it. The wobble remains synchronised to the bar regardless of when notes are played. Without a clock, the first note played after all notes have become silent starts the phrase from step 1. With a clock, notes never restart the phrase. Use the RESET function to synchronise it to the bar. |
| **NOTE** | Each new note plays the next step of the phrase. The step's wobble starts when the note is played and continues for as long as the note is held. After the last step, the next note plays step 1 again. Notes played together within about 12 milliseconds are treated as a single chord and advance the phrase by only one step. When a sequence of individual notes is played, each note uses the wobble from the next step. |
| **KEY** | The pitch of each note selects the step. Middle C (C4) plays step 1, C#4 plays step 2, and the sequence continues with one step per semitone. After the step specified by LENGTH, the sequence starts again from step 1. Each key in a riff therefore consistently selects the same wobble. |
| **KNOB** | PICK selects the step that plays. If you set PICK to a step with the same rate and shape as the current step, the wobble continues without restarting. Otherwise, the new step starts its cycle when selected. Route a sequencer's CV to PICK to select a wobble for each note. |

In NOTE, KEY and KNOB, each step plays independently for as long as it is selected. STEP therefore has no effect on the sound in these modes.

In the Legato play mode, playing a note while another note is held does not restart or advance the phrase.

## WOBBLE

| Control | What it does |
|---|---|
| **SPEED** | Multiplies the rate of the wobble within every step. The seven positions are 1/4 speed, 1/3 speed, half speed, as drawn (the centre position), double, three times and four times. The step lengths remain unchanged. Route a CV to SPEED to change the wobble speed while playing. |
| **CURVE** | Adjusts the timing within each cycle. At the centre (Even), the movement is evenly timed. To the right of the centre, most of the movement occurs early in the cycle, with slower movement during the remainder. To the left, most of the movement occurs late in the cycle. The title line shows the setting as Early or Late with a percentage. On CHOP, CURVE sets the duration of the open portion of the cycle. To the right of the centre, it is shorter than half the cycle. To the left, it is longer. A small range around the centre is set to exactly Even. CURVE does not affect RANDOM, OPEN or SHUT. |
| **SMOOTH** | Smooths changes in the wobble over a range of 2 to 120 milliseconds. Low settings preserve the abrupt, percussive changes of CHOP and RANDOM. Higher settings make sudden changes more gradual. |

## MOUTH

The mouth is a filter controlled by the wobble.

| Control | What it does |
|---|---|
| **TYPE** box | Selects the mouth type: **LOW**, **BAND**, **VOWEL**, **COMB** or **PHASER**. Click to open the list. See the table below. |
| **Response picture** | Shows the frequency response of the mouth, from 30 Hz at the left to 18 kHz at the right. When no note is sounding, a dotted line shows the response at SHUT and a solid line shows the response at OPEN. While a note is sounding, a single line shows the response at the current wobble position. |
| **SHUT** | Sets the position of the mouth when the wobble is shut. For most types, this is a frequency from 30 Hz to 18 kHz. For VOWEL, it is a vowel (see below). |
| **OPEN** | Sets the position of the mouth when the wobble is open, with the same range as SHUT. |
| **RESO** | Sets the resonance of the mouth. The effect depends on the mouth type. It increases the peak at the cutoff frequency for LOW and BAND, sharpens the formant peaks for VOWEL, increases the level and duration of repeats for COMB, and deepens the notches for PHASER. |
| **TRACK** | Sets how much the mouth position changes with the played pitch. At zero, the mouth position is the same for every note. At 100 %, the mouth position changes by the same interval as the note. The tracking is centred on C2, so notes around C2 are unaffected. |

SHUT does not have to be lower than OPEN. If SHUT is set above OPEN, the direction of the mouth modulation is reversed.

Velocity also affects the mouth position. When VEL in the AMP section is above zero, notes played with lower velocity produce less movement towards OPEN.

When P1 or P2 is routed to SHUT or OPEN, one volt changes the mouth position by one octave.

### Mouth types

| Type | What it does |
|---|---|
| **LOW** | A 24 dB low-pass filter that attenuates frequencies above the cutoff. This produces the classic wobble-bass sound. |
| **BAND** | A band-pass filter that passes a range of frequencies around the cutoff and attenuates frequencies above and below that range. This produces a wah-like sound. |
| **VOWEL** | A vowel filter made up of three **formants**. Formants are resonant peaks in the frequency response of the human voice that distinguish one vowel from another. SHUT and OPEN each select a vowel from the sequence OO, OH, AH, EH, EE. The wobble varies the filter response between the selected vowels, producing sounds that resemble "wow" or "yoi". The title line shows the vowel, for example AH, or a position between two vowels, for example OH TO AH 40%. A small amount of the low-frequency signal bypasses the formant filters to preserve the bass frequencies. |
| **COMB** | A comb filter that adds a short, repeating delayed copy of the signal to itself. This produces evenly spaced resonant peaks and a metallic sound with audible changes in resonance. SHUT and OPEN set the pitch of the comb filter. |
| **PHASER** | A six-stage phaser that introduces a series of notches in the frequency response. Modulating the phaser varies the positions of these notches, producing a characteristic phaser sound that works well with a detuned oscillator. |

## WOBBLE TO

These three knobs set how much the wobble modulates the oscillator's timbre, level and pitch in addition to the mouth position.

| Control | What it does |
|---|---|
| **TIMBRE** | Sets how much the wobble modulates the TIMBRE control in the SOURCE section. To the right of the centre, TIMBRE decreases as the mouth shuts. To the left of the centre, TIMBRE increases as the mouth shuts. At the maximum setting, the amount of modulation covers the full range of TIMBRE. A small range around the centre applies no modulation (None). The waveform picture in the SOURCE section shows the result while a note is sounding. |
| **LEVEL** | Sets how much the level decreases as the mouth shuts, from zero (no change) to 100 %. This also affects the sub. Moderate settings produce noticeable rhythmic changes in volume. With the CHOP shape, high settings gate the sound on and off. |
| **PITCH** | Sets how much the pitch decreases as the mouth shuts, up to two octaves. To the left of the centre, the pitch increases instead. The title line shows the amount in semitones. The knob provides finer adjustment near the centre, and a small range around the centre applies no pitch modulation (None). |

## SOURCE

| Control | What it does |
|---|---|
| **MODEL** box | Selects the oscillator model: **SAWS**, **PULSE**, **FM**, **SYNC** or **FOLD**. Click to open the list. |
| **Waveform picture** | Shows one cycle of the oscillator's waveform. While a note is sounding, it shows the effect of the TIMBRE wobble modulation. |
| **TIMBRE** knob | Sets the oscillator's main parameter. Its label changes with the model (see below). The TIMBRE knob in WOBBLE TO can modulate this parameter. |
| **COLOUR** knob | Sets the oscillator's second parameter. Its label changes with the model (see below). |
| **NOISE** | Adds noise to the oscillator signal before the mouth filter. |

### Oscillator models

| Model | TIMBRE label and function | COLOUR label and function |
|---|---|---|
| **SAWS** | **DETUNE**: The oscillator uses three sawtooth waves. At zero, only one is audible. Increasing DETUNE adds the other two waves and detunes them by up to 50 cents (half a semitone) in each direction. This produces the beating characteristic of a "Reese" bass sound. | **SQUARE**: Gradually changes the sawtooth waves into square waves. |
| **PULSE** | **NARROW**: The oscillator produces a pulse wave. Increasing NARROW reduces the pulse width from 50 % (a square wave) to 6 %, producing a thinner, more nasal tone. | **SECOND**: At zero, only one pulse wave is audible. Increasing SECOND adds a second pulse wave, detuned by up to 30 cents. |
| **FM** | **INDEX**: The oscillator uses a sine wave whose frequency is modulated by a second sine wave (FM synthesis). INDEX sets the amount of modulation, from 0 to 9. Higher settings produce brighter, harsher tones with a more pronounced growling quality. | **RATIO**: Sets the pitch of the modulating sine wave relative to the played note: 0.5, 1, 2, 3, 4, 5 or 7. The sound transitions smoothly between adjacent ratio values. |
| **SYNC** | **FORMANT**: The oscillator uses a sine wave that restarts at the beginning of each cycle of the played note and fades out within that cycle. FORMANT sets the frequency of the sine wave, from the note's frequency up to 16 times that frequency (four octaves). This produces a voice-like resonant peak without changing the note's pitch. | **DAMP**: Sets how quickly the sine wave fades out within each cycle. |
| **FOLD** | **FOLDS**: The oscillator uses a sine wave that is folded when its amplitude exceeds a limit. FOLDS sets the number of folds, from 1 to 10. Increasing the number of folds adds more upper harmonics. | **EVEN**: Adds even-numbered harmonics, which alter the timbre of the folded waveform. |

## SUB

| Control | What it does |
|---|---|
| **SUB** | Sets the level of the sub oscillator, which produces a clean sine wave. The sub bypasses the mouth, the drive and WIDTH, keeping it unaffected by these processes and centred in the stereo output. As SUB is increased from zero, a steep high-pass filter attenuates the lowest frequencies of the main sound, with a cutoff just above the sub's pitch. This reduces the frequency overlap between the sub and the main sound. The filter reaches its full effect at about a quarter of the SUB control's range. |
| **PITCH** box | Sets the sub's pitch: **NOTE** (the played pitch), **-1 OCT** (one octave below) or **-2 OCT** (two octaves below). Click to select the next option. |

The sub is affected by the amplifier envelope, velocity and the LEVEL wobble modulation in the same way as the main sound.

## DRIVE

| Control | What it does |
|---|---|
| **DRIVE** | Sets the amount of distortion. At zero, the signal is undistorted. The overall loudness remains approximately constant as DRIVE increases, allowing you to adjust the distortion by ear without changing the level. |
| **TYPE** box | Selects the type of distortion. Click to open the list. **SOFT** is a soft clipper that gradually limits the peaks of the waveform. **HARD** is a hard clipper that limits the peaks at a fixed amplitude and produces a harsher sound. **FOLD** is a sine folder that folds the waveform peaks and adds upper harmonics. **CRUSH** is a sample-rate crusher that reduces the sample rate from 24 kHz down to 500 Hz as DRIVE increases, producing audible digital distortion. |
| **ORDER** box | Sets whether the drive is applied **AFTER** or **BEFORE** the mouth filter. Click to switch between them. With AFTER, distortion is applied to the filtered signal, producing harsher resonant peaks and distorted vowel sounds. With BEFORE, the mouth filters the distorted signal, reducing its harshness. |
| **TONE** | Sets the cutoff of a low-pass filter after the drive, from 700 Hz to 20 kHz. The effect of the filter gradually decreases over the upper part of the control's range. At the maximum setting, the filter is off (Open). |
| **SQUASH** | Splits the signal into low, middle and high frequency bands (divided at about 220 Hz and 2.2 kHz). It rapidly adjusts each band towards a fixed loudness, increasing quieter signals and reducing louder signals. This reduces the dynamic range and keeps the sound audible even during the shut portion of the wobble. Higher settings also lower the threshold of a soft limiter applied after the squash processing. At zero, squash is off. |

## PITCH

| Control | What it does |
|---|---|
| **GLIDE** | Sets the time taken for the pitch to transition to a new note, from 5 milliseconds to 2 seconds. At zero, glide is off. In the Poly play mode, each new note starts at the pitch of the previous note and transitions to its own pitch. In the Mono and Legato play modes, glide applies only to notes played while the previous note is still held. |
| **OCTAVE** | Transposes the sound by up to two octaves up or down. The knob has five positions: −2, −1, 0, +1 and +2. |

## AMP

| Control | What it does |
|---|---|
| **ATTACK** | Sets the time a note takes to reach full level, from 1 millisecond to 4 seconds. |
| **DECAY** | Sets the time the level takes to fall to the SUSTAIN level, from 10 milliseconds to 8 seconds. |
| **SUSTAIN** | Sets the level of a held note after the decay. At zero, the note ends after the decay. |
| **RELEASE** | Sets the time a note takes to fade out after the key is released, from 10 milliseconds to 8 seconds. |
| **VEL** | Sets how much velocity affects each note. At higher settings, notes played with lower velocity are quieter and produce less movement towards OPEN. At the maximum setting, a note at the lowest velocity opens the mouth only halfway from SHUT towards OPEN. At zero, every note plays at full level and opens the mouth fully. |

## OUTPUT

| Control | What it does |
|---|---|
| **WIDTH** | Adjusts the stereo width of frequencies above 250 Hz. Summing the left and right outputs reproduces exactly the original signal, so the bass is unchanged when played in mono. The sub always remains centred in the stereo output. At zero, the output is mono. |
| **LEVEL** | Sets the output level. |

## Clock, reset and next

Wub has three functions that can be assigned to P1 or P2 under the FUNCTIONS tab on the routing screen.

- **CLOCK**: When CLOCK is assigned to P1 or P2 and a cable is connected to that input, the engine uses the incoming clock pulses instead of the TEMPO setting. The CLOCK box in the TIMING section sets the note value of each pulse. Select 1/16 for four pulses per beat, 1/8 for two pulses per beat, or 1/4 for one pulse per beat. The engine measures the time between pulses to determine the tempo. Each pulse synchronises the engine's beat position with the clock. Until the engine has measured the time between two pulses, it uses the TEMPO setting. If the pulses stop, the engine continues at the last measured tempo. When the pulses resume, the beat position is adjusted to the nearest point on the timing grid.
- **RESET**: Restarts both the phrase and the bar. A clock pulse received within one millisecond after a reset is treated as the first beat, following the usual behaviour of clock and reset signals in Rack. After a reset, the next note in NOTE mode or the next NEXT trigger plays step 1.
- **NEXT**: Advances the phrase by one step. While a cable is connected to an input routed to NEXT, the phrase advances only when a NEXT trigger is received. In LOOP, ONCE and FREE, the phrase no longer advances automatically. In LOOP and ONCE, each new note still returns the phrase to step 1. In NOTE mode, notes no longer advance the phrase. If the new step has the same rate and shape as the previous step, the modulation cycle continues without restarting. Otherwise, the new step starts its cycle when the trigger is received. NEXT has no effect in the KEY and KNOB modes.

Since the step rates are expressed as note values, connecting a clock is sufficient to synchronise the wobble with your patch's tempo. The step rates, STEP and SPEED operate relative to the clock.

## Tips

- **Use a single step.** Set LENGTH to 1, select the HUMP shape and drag the cell to select 1/4 or 1/8. Adjust SHUT and OPEN to set the minimum and maximum brightness of the wobble, and adjust RESO to add resonance.
- **Create a rhythmic bass phrase.** Set LENGTH to 4 and STEP to 1/4, then assign a rate to each step, such as 1/4, 1/4, 1/8T and 1/16. Holding a single note plays the rhythmic phrase. Set STEP to 1 BAR to change steps once per bar.
- **Use joined steps for longer modulation cycles.** Assign the same slow rate and shape to several consecutive steps so the modulation continues across them. Follow these with a faster step to vary the modulation rate.
- **Create vowel-based bass sounds.** Select the VOWEL mouth and set SHUT and OPEN to two different vowels, for example OO and AH. Increase DRIVE with ORDER set to AFTER to produce a distorted vowel sound.
- **Modulate the oscillator.** Turn the TIMBRE knob in WOBBLE TO away from the centre so the wobble modulates both the oscillator and the filter. With the FM model, this varies the oscillator's harmonic content during each wobble. With the SYNC model, it varies the formant.
- **Gate the sound.** Select the CHOP shape and increase LEVEL in WOBBLE TO. Adjust CURVE to set the duration of the open portion of the cycle.
- **Maintain low-frequency content.** Increase SUB while applying the mouth and drive processing to the main sound. Since the sub bypasses the mouth, the low-frequency content is maintained even when the wobble is shut.
- **Assign steps to individual notes.** Set RUN to NOTE to advance the phrase with each note, or select KEY to assign a step to each pitch. To control step selection directly from a sequencer, set RUN to KNOB and route the sequencer's CV to PICK.
- **Change speed during playback.** Route a CV to SPEED to switch between half speed, normal speed and double speed.
- **Increase the audibility of quieter portions.** Increase SQUASH so the quieter, shut portions of the wobble remain audible alongside the open portions.
- **Useful P1/P2 targets** include OPEN (for example, using an envelope or a modulation wheel), SPEED, PICK, CURVE, RESO, TIMBRE and DRIVE. The step rates and shapes can also be modulated. Route a clock to CLOCK to synchronise the wobble with your patch, and route a trigger to RESET to restart the phrase on the first beat of a bar.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
