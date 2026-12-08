# Choir

![The Choir engine](../images/engine_choir.jpg)

Choir generates sung vowel sounds using one to eight singers per note. It can produce solo vowel sounds such as "aah" or "ooh", small ensembles, full choirs or vocal pads. Two points on a vowel chart determine the vowel sound. The vowel can remain fixed, move from one point to the other during each note, or move back and forth between them. A consonant can be added at the start of each note, and a room reverb simulates the acoustic environment of the singers.

## How it makes sound

Choir uses the **source and filter** method to model the human voice. In a real voice, the vocal folds in the throat open and close many times per second, releasing a series of short pulses of air. The resulting buzzing sound is the **source**. It contains the note's pitch and many harmonics, but does not yet sound like a particular vowel. The throat and mouth act as a **filter**, emphasizing some frequency ranges and attenuating others. These emphasized frequency ranges are called **formants**. Changing the shape of the mouth changes the formant frequencies. Each pattern of formants is perceived as a different **vowel**.

Choir generates each note as follows:

- **The singers.** Each singer produces a **glottal pulse**, which models the pulse of air released by the vocal folds during each cycle. The pulse can be breathy and soft, ordinary (modal), or pressed and bright. Each singer has an individual tuning offset, slow pitch drift, vibrato and breath noise. The breath noise passes through the same formant filters as the voice, giving it the frequency characteristics of the vowel.
- **Two groups.** The singers for each note are mixed into a left group and a right group according to their positions in the stereo field.
- **The formants.** Each group passes through a set of five formant filters to produce the vowel. The two groups can have slightly different formant frequencies, reflecting the natural differences between singers.

Since all singers for a note sing the same vowel, the engine filters the two groups rather than filtering each singer individually. This means that eight singers per note require only slightly more processing than one.

The engine automatically makes several adjustments based on the behaviour of the human voice:

- When a note's pitch rises above the frequency of the first formant, the first formant frequency increases with the pitch. This occurs naturally when sopranos sing high notes and prevents high notes from losing their fundamental.
- The formants have a wider bandwidth at higher pitches, where the harmonics are further apart.
- The engine adjusts the overall level for each vowel to prevent large changes in volume when the vowel changes.

The singers for each note have slightly different pitches and start at random points in their cycles. This produces the sound of an ensemble rather than that of a single voice at a higher volume. The level of each note is adjusted according to the number of singers, so changing the number of singers changes the ensemble sound without changing the loudness.

The combined signal from all notes passes through a room reverb. The engine does not use a chorus effect because the individual singers already produce an ensemble sound.

In Poly mode, Choir can play up to 6 notes at once, regardless of the number of singers per note.

## The screen

The screen is divided into sections, each with a heading bar. From top to bottom, the sections are VOWEL, VOICE and CONSONANT (side by side) below CHOIR, VIBRATO and SPACE (side by side), and NOTE. Use the scroll bar at the right edge of the screen to access the lower sections.

In addition to knobs, the screen has the following controls:

- **Vowel dots.** Drag the **A** and **B** dots on the vowel chart to set the two vowels. See [VOWEL](#vowel).
- **Boxes that open a list.** Click the **A** and **B** vowel boxes, the MOVE box, the voice type box or the consonant box to open a list of options. In the MOVE, voice type and consonant lists, a check mark indicates the currently selected option. Click an option to select it.
- **Singer keys.** The six keys **1**, **2**, **3**, **4**, **6** and **8** in the CHOIR section set the number of singers per note. Click a key to select it. The selected key has a thick outline.

The screen also displays information about the current sound:

- The vowel chart shows the changing vowel of the most recently played note.
- The formant curve in the VOWEL section shows the frequency response of the current vowel.
- The singer display in the CHOIR section shows each singer's position, tuning offset and whether the singer is active.
- The pulse display in the VOICE section shows one cycle of the glottal pulse.

You can undo every change made on the screen with Ctrl+Z. Each drag of a vowel dot and each vowel selection from a list counts as one undo step.

On the routing screen, the engine's controls are grouped under the tabs VOWEL, CHOIR, VOICE, VIBRATO, CONSONANT, NOTE and SPACE. The two vowel points are represented by four separate controls under VOWEL: **Vowel A** and **Vowel B** (front to back) and **Vowel A height** and **Vowel B height** (close to open). This allows P1 or P2 to move a vowel point along either axis of the chart. Choir has no functions (such as CLOCK or RESET) for P1 and P2.

## VOWEL

The VOWEL section contains the vowel chart on the left. The A, B and MOVE boxes, three knobs and the formant curve are on the right.

### The vowel chart

The chart is the standard vowel chart used in phonetics. It has the shape of a slanted four-sided figure:

- **Left to right** represents the range from **front** vowels (formed with the tongue forward in the mouth) to **back** vowels (formed with the tongue pulled back).
- **Top to bottom** represents the range from **close** vowels (formed with the mouth nearly closed and the tongue high) to **open** vowels (formed with the mouth open and the tongue low).

Small labelled dots indicate ten named vowels:

| Label | Position on the chart | Sound |
|---|---|---|
| **EE** | Top left (close front) | as in "see" |
| **IH** | Near the top left | as in "sit" |
| **EH** | Lower left edge | as in "bed" |
| **AE** | Bottom left (open front) | as in "cat" |
| **A** | Bottom centre | an open "a" between AE and AH |
| **UH** | Centre | the neutral vowel, as in "the" or "sofa" |
| **AH** | Bottom right (open back) | as in "father" |
| **AW** | Lower right edge | as in "law" |
| **OH** | Middle of the right edge | as in "go" |
| **OO** | Top right (close back) | as in "food" |

A dotted line marks the middle row and another marks the central column. Every point on the chart represents a usable vowel. Points between named vowels produce intermediate vowel sounds.

The chart contains the following indicators:

- **The A dot** is a filled square with the letter A cut out of it.
- **The B dot** is an open square containing the letter B.
- **A line** connects A and B. MORPH and MOVE determine the position of the sung vowel along this line.
- **A ring** indicates the vowel of the most recently played note. The ring is visible only while a note is sounding. It moves along the line as MORPH, MOVE and P1/P2 modulation change the vowel.

### Moving the vowels

- **Drag the A or B dot** to position that vowel anywhere on the chart. The dot follows the mouse and cannot move beyond the edges of the chart. Each drag counts as one undo step. Double-clicking a dot does not reset it.
- **Click the A or B box** above the knobs to open a list of the ten named vowels. Select a vowel to move the dot to its exact position on the chart.

Each box displays the named vowel nearest to its dot, for example **A: AH** or **B: OO**. When you hover over a box, the title line displays `VOWEL A: PRESS FOR THE LIST` or `VOWEL B: PRESS FOR THE LIST`.

When you hover over or drag a dot, the title line displays the nearest named vowel and the frequencies of the first two formants in hertz, for example `VOWEL A AH, F1 818 F2 1210`. The displayed frequencies take the voice type and SHIFT into account. With the AUTO voice type, the frequencies are calculated for a note at middle C.

### Controls

| Control | What it does |
|---|---|
| **A box** (shows **A:** followed by a vowel name) | Opens the list of named vowels for vowel A. |
| **B box** (shows **B:** followed by a vowel name) | Opens the list of named vowels for vowel B. |
| **MOVE box** (shows **STILL**, **A TO B**, **SWAY** or **WANDER**) | Click to open the list of modes. The selected mode determines how the vowel changes during each note. See the table below. |
| **MORPH** | Sets the position of the vowel along the line from A (0 %) to B (100 %). In every MOVE mode, the MORPH value is added to the position determined by MOVE. Routing P1 or P2 to MORPH is useful for controlling the vowel position in any mode. |
| **TIME** | Sets the duration of the movement determined by MOVE, from 50 ms to 10 seconds. In A TO B, it sets the time of the gradual transition from A to B. In SWAY, it sets the duration of one complete cycle from A to B and back. In WANDER, it sets the interval between new random target positions. TIME has no effect in STILL. |
| **SHIFT** | Raises or lowers all formant frequencies by the same proportion, from ×0.62 to ×1.60. The title line displays the factor, for example `x1.00`. Lower settings produce the sound of a larger throat, and higher settings produce the sound of a smaller throat. The note's pitch does not change. |

| MOVE mode | What happens during each note |
|---|---|
| **STILL** | The vowel remains at the position set by MORPH. |
| **A TO B** | Each note starts at A and transitions smoothly to B over the duration set by TIME, then remains at B. |
| **SWAY** | Each note starts at A, reaches B halfway through TIME, and returns to A at the end of TIME. This cycle repeats for as long as the note is held. When VARY (in the VIBRATO section) is above zero, the vowel movement of the right group of singers is slightly delayed relative to the left group. |
| **WANDER** | Each note starts at A and moves gradually toward a new random point on the line between A and B. A new random point is selected after each period of TIME. |

The vowel movement restarts with each new note. In Legato mode, a note tied to the previous note continues the movement of the previous note. When MORPH is above zero, the starting position is shifted toward B, and the vowel position is limited to B.

### The formant curve

The box below the knobs displays the frequency response of the vowel's five formants, from 100 Hz on the left to 5 kHz on the right. Each octave occupies the same width. The peaks in the curve correspond to the formants. A short tick below the curve marks each formant frequency. The curve represents the vowel at the position set by MORPH between A and B, taking the voice type and SHIFT into account. With the AUTO voice type, the curve is calculated for a note at middle C. The curve does not reflect changes caused by MOVE, the consonant or RING.

## CHOIR

The CHOIR section sets the number of singers per note, their voice type and how much they differ from each other.

### Voice type and singers

| Control | What it does |
|---|---|
| **Voice type box** (shows **AUTO**, **BASS**, **TENOR**, **ALTO**, **SOPRANO** or **CHILD**) | Click to open the list of voice types. The voice type sets the simulated throat size of the singers, which raises or lowers all formant frequencies. BASS has the lowest formant frequencies and CHILD has the highest. **AUTO** selects the throat size according to the pitch of each note. Notes around E2 and below use the bass size, C3 uses the tenor size, C4 uses the alto size, and notes around A4 and above use the soprano size. The throat size changes smoothly between these pitches. With AUTO, a chord played across the keyboard sounds like the different sections of a choir. AUTO uses the pitch after the OCT setting has been applied. |
| **Singer keys** (**1**, **2**, **3**, **4**, **6**, **8**) | Click a key to set the number of singers per note. The selected key has a thick outline. Changing the number while notes are held causes singers to fade in or out. The level of each note is adjusted according to the number of singers so that the loudness remains approximately constant. With one singer, SCATTER, SPREAD and STAGGER have no effect. |

### The singers picture

The box below the singer keys displays the singers of the most recently played note. The label at the top left shows the number of singers, for example **4 SINGERS**.

- Each figure represents one singer.
- **The horizontal position** of each figure indicates the singer's stereo position, which is set by SPREAD. When SPREAD is set to zero, all figures are positioned in the centre.
- **The height** of each figure indicates the singer's current tuning offset. A higher position indicates a sharper pitch, and a lower position indicates a flatter pitch. The offset includes the effects of SCATTER and DRIFT. The figures move up and down slowly as the pitch of each singer changes.
- **Dark figures** indicate singers that are currently sounding. **Pale figures** indicate singers that have not started or have faded out. With STAGGER above zero, the figures become dark at different times as each singer starts.

When no note is sounding, all figures are pale and positioned at the same height.

### Knobs

| Control | What it does |
|---|---|
| **SCATTER** | Sets the variation in tuning between singers, from 0 to 30 cents. (A cent is one hundredth of a semitone.) Each singer is assigned a random tuning offset. Most offsets are within the specified distance from the pitch of the note. New offsets are chosen for each note. The knob provides finer control at lower settings. A setting of a few cents produces a well-tuned ensemble. Higher settings produce less accurate tuning, and the highest settings produce clearly audible detuning. With two or more singers, the singers always differ in pitch by at least one cent. |
| **DRIFT** | Sets how much each singer's pitch varies while a note is held, from 0 to 15 cents. A new random pitch offset is selected for each singer every half second to two seconds. The pitch changes gradually towards the new offset. Drift also applies when there is only one singer. |
| **STAGGER** | Sets the variation in start times between singers, from 0 to 200 ms. The first singer always starts when the note is played. The other singers start at random times within the interval set by STAGGER. When the note is released, the singers stop at random times within an interval equal to half the STAGGER setting. The knob provides finer control at lower settings. |
| **SPREAD** | Sets the stereo width of the singers. At zero, every singer is positioned in the centre. At the maximum setting, the singers are spaced evenly from the far left to the far right. |
| **SMEAR** | Sets the difference in formant frequencies between the left and right groups, from 0 to 8 %. The formant frequencies of the left group are lowered by half this amount, and those of the right group are raised by half this amount. This simulates a slight difference in throat size between the singers on each side. SMEAR adds stereo width even when SPREAD is set to zero. |

## VOICE

The VOICE section controls the sound of each singer's voice. The box on the left displays one cycle of the glottal pulse at the current TONE setting. The shape of the pulse changes as you adjust TONE.

| Control | What it does |
|---|---|
| **TONE** | Sets the tension of the voice. At low settings, the voice is breathy and soft. Middle settings produce a modal voice (an ordinary, relaxed singing voice). High settings produce a pressed, bright voice. The title line shows the percentage and the voice type, for example `45% (modal)`. Settings below 25 % are shown as breathy, and settings above 75 % are shown as pressed. Velocity can also affect voice tension (see VEL in [NOTE](#note)). When ATTACK is longer than 60 ms, each note starts slightly breathier and with slightly more breath noise. The voice gradually returns to the TONE setting as the note increases in level. |
| **BREATH** | Adds breath noise to the voice. The noise is louder while the vocal folds are open during each cycle. It passes through the formants, which shape its frequency content according to the vowel. The noise is filtered to remove most of its frequency content below about 1 kHz. The knob provides finer control at lower settings. |
| **RING** | Adds the **singer's formant**, a frequency peak near 2.8 kHz that improves the audibility of a trained singing voice. The frequency of the peak depends on the voice type and SHIFT. Smaller throat sizes produce higher frequencies, and larger throat sizes produce lower frequencies. The range is 0 to +15 dB. At zero, no additional peak is applied. |
| **ROUGH** | Adds variations in pitch and level from one cycle to the next, similar to those heard in an older or strained voice. Every voice has a small amount of this variation even at zero. Above 75 %, ROUGH also alternates between louder and quieter cycles, producing a growling sound. |

## CONSONANT

The CONSONANT section adds a consonant at the start of each note. The consonant is omitted when a note is tied to the previous note in Legato mode.

| Control | What it does |
|---|---|
| **Consonant box** (shows **NONE**, **H**, **M**, **N**, **L**, **D**, **W** or **S**) | Click to open the list of consonants. See the table below. **NONE** disables the consonant. |
| **TIME** | Sets the duration of the consonant and the transition to the vowel, from 20 ms to 250 ms. |
| **LEVEL** | Sets the intensity of the consonant. Lower settings produce a softer, less distinct consonant. |

| Consonant | What it sounds like |
|---|---|
| **H** | The note starts with breath noise. The voice fades in over the duration set by TIME. |
| **M** | The note starts with the sound of closed lips. During the first half of TIME, the sound is a muffled hum with formants corresponding to closed lips. The sound then changes to that of the mouth opening to produce the vowel. |
| **N** | The sound is similar to M, but the hum uses formants corresponding to the tongue closing the mouth behind the teeth. |
| **L** | The formant frequencies start at those of an L sound and gradually change to those of the selected vowel. |
| **D** | The note starts with a short closure (a low hum), followed by a brief burst of noise near 3.5 kHz. The formant frequencies then change from those corresponding to the position of the tongue tip to those of the selected vowel. |
| **W** | The formant frequencies start at those of the vowel OO and gradually change to those of the selected vowel. |
| **S** | The note starts with a hiss near 6 kHz. The voice begins during the second half of TIME, while the hiss is still sounding. |

The hiss of S and the noise burst of D do not pass through the formants because these sounds are produced at the front of the mouth. The voice type and SHIFT raise or lower their frequencies, as well as the frequencies of the hums produced by M, N and D.

## VIBRATO

Each singer has an individual vibrato that starts when the note is played.

| Control | What it does |
|---|---|
| **DEPTH** | Sets the amount of pitch variation caused by vibrato, up to one semitone (100 cents) in each direction. The title line displays the depth, for example `+/-12 cents`. The knob provides finer control near zero. A setting of zero disables vibrato. |
| **RATE** | Sets the vibrato rate, from 3 Hz to 8 Hz. |
| **DELAY** | Sets the time between the start of a note and the start of its vibrato, from 0 to 2 seconds. The vibrato then fades in over about 0.4 seconds. The knob provides finer control at lower settings. |
| **VARY** | Sets the amount of variation between singers. Each singer has an individual vibrato rate, depth and delay, as well as an individual SCOOP amount. VARY controls the extent of these differences. At zero, all singers use the same vibrato settings and SCOOP amount, but their vibrato cycles still start at different points. VARY also sets the delay of the right group relative to the left group in the SWAY mode of MOVE. |

## SPACE

| Control | What it does |
|---|---|
| **ROOM** | Sets the level of the room reverb. At zero, only the dry signal is audible. As ROOM increases, the level of the direct signal is reduced by up to half. |
| **SIZE** | Sets the simulated room size, from a chapel to a cathedral. |
| **DECAY** | Sets the reverb decay time, from 0.8 to 8 seconds, independently of SIZE. A short decay time can be used with a large room size. |
| **LEVEL** | Sets the output level. |

## NOTE

| Control | What it does |
|---|---|
| **ATTACK** | Sets how long each singer takes to reach its full level, from 5 ms to 4 seconds. When ATTACK is longer than 60 ms, the start of each note is also slightly breathier (see TONE in [VOICE](#voice)). |
| **RELEASE** | Sets how long a note takes to fade out after its key is released, from 20 ms to 8 seconds. |
| **SCOOP** | Starts each note below its intended pitch and gradually raises it to that pitch, simulating a common singing technique. The setting determines the initial pitch offset below the note, from 0 to 200 cents. The pitch transition takes a small fraction of a second and is slightly slower at higher settings. With VARY above zero, each singer has a slightly different initial pitch offset. SCOOP is not applied to a note tied to the previous note in Legato mode. |
| **GLIDE** | Sets the duration of the gradual pitch transition from one note to the next, from 2 ms to 2 seconds. Zero disables glide, and the title line shows `Off`. When glide is enabled, each new note starts at the pitch of the previously played note and gradually changes to its own pitch. This also applies in Poly mode. In Legato mode, the pitch of a tied note changes gradually from the held pitch to the new pitch. |
| **OCT** | Transposes every note up or down by whole octaves. The knob has five positions: −2, −1, 0, +1 and +2 octaves. |
| **VEL** | Sets how much velocity affects each note. At zero, every note plays at full level with the same voice tension. At higher settings, notes played with lower velocity are quieter and slightly breathier, while notes played with higher velocity are louder and have a more pressed voice. |

## Tips

- **Start with the vowel.** Select vowel A from its list, then drag the A dot around the chart while holding a note to hear how each region sounds. Front vowels (left) sound brighter, back vowels (right) sound darker, and open vowels (bottom) sound fuller than close vowels (top).
- **Set B to a contrasting vowel** and use MOVE. A TO B with a TIME of one or two seconds produces a gradual vowel transition during each note, for example from OO to AH. SWAY with a long TIME produces a slowly changing pad sound.
- **Route P1 or P2 to MORPH** to control the transition between vowels A and B using an LFO or envelope. This works in every MOVE mode.
- **Choose the voice type to suit the range.** AUTO works well for chords across the keyboard. For a solo voice or a single choir section, select a fixed voice type. If a voice type sounds slightly too dark or too bright, adjust SHIFT rather than changing the vowel.
- **For a tight ensemble**, keep SCATTER low and use a moderate DRIFT setting. For a larger or less uniform choir, use 6 or 8 singers with higher SCATTER, DRIFT and STAGGER settings.
- **For a solo voice**, select 1 singer and adjust DELAY and DEPTH in the VIBRATO section so that vibrato begins after the note starts. Use a low SCOOP setting for a more natural note onset.
- **For greater stereo width**, increase both SPREAD and SMEAR. SMEAR increases stereo width even with a single singer.
- **For a breathy or whispered sound**, lower TONE and increase BREATH. For a brighter, more operatic sound, increase TONE and RING.
- **For a growling sound**, increase ROUGH above 75 %.
- **For words**, select a consonant. M and N with a TIME of about 100 ms produce "mmah" and "nnah" sounds at the beginning of notes. L and W soften the beginning of each note. In Legato mode, the consonant is applied only to the first note of each phrase, making the phrase sound like a single sung syllable.
- **Smart randomize** preserves the LEVEL, OCT and VEL settings and can place the vowels anywhere on the chart. It avoids settings that produce very slow note onsets, rapid vowel transitions in SWAY mode or a single breathy, whispering voice.
- **Useful P1/P2 targets** include MORPH, SHIFT, TONE, BREATH, the vowel position controls (Vowel A, Vowel A height and so on) and the ROOM level.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
