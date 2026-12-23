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

The screen has five views. Use the scroll bar at the right edge of the screen to switch between them.

1. **The vowel**: VOWEL
2. **The choir**: CHOIR and WIDTH
3. **The voice**: VOICE and CONSONANT
4. **The line**: VIBRATO and NOTE
5. **The room**: ROOM and OUTPUT

In addition to knobs, the screen has the following controls:

- **Vowel dots.** Drag the **A** and **B** dots on the vowel chart to set the two vowels. See [VOWEL](#vowel).
- **Lists.** Click the **A** or **B** key below PICK to open a list of named vowels.
- **Keys.** MOVE, the voice type, the number of singers and the consonant each have a separate key for every available setting. Click a key to select its setting. The selected key appears dark.

Each view contains a visual display of the current settings. The display updates as you play and represents the most recently played note.

You can undo any change made on the screen by pressing Ctrl+Z. Each drag of a vowel dot and each vowel selection from a list counts as one undo step.

On the routing screen, the engine's controls are grouped under the tabs VOWEL, CHOIR, VOICE, VIBRATO, CONSONANT, NOTE and SPACE. The VOWEL tab contains four separate controls for the two vowel points: **Vowel A** and **Vowel B** (front to back) and **Vowel A height** and **Vowel B height** (close to open). These controls allow P1 or P2 to move a vowel point along either axis of the chart. Choir does not provide any functions (such as CLOCK or RESET) for P1 and P2.

## VOWEL

The first view contains the vowel chart and a singer. The A and B lists, the MOVE keys and three knobs are located below them.

### The singer

The singer's mouth shows the vowel of the most recently played note and changes shape as the vowel changes. The balloon displays the syllable produced by the current settings, such as DOO or EE-AH-EE. The balloon is dark while a note is sounding. SHIFT adjusts the size of the singer's head. When no note is playing, hover over the A or B dot to see the mouth shape for that vowel without producing a sound.

### The vowel chart

The chart is the standard vowel chart used in phonetics. It has a slanted, four-sided shape.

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

Dotted lines mark the middle row and central column. You can select a vowel at any point on the chart. Points between named vowels produce intermediate vowel sounds.

The chart contains the following indicators:

- **The A dot** is filled and contains the letter A.
- **The B dot** is open and contains the letter B.
- **A line** connects A and B. MORPH and MOVE determine the position of the sung vowel along this line. The line indicates the selected MOVE mode using one arrow for A TO B, two arrows for SWAY and a wavy line for WANDER.
- **A ring** indicates the vowel of the most recently played note. When no note is sounding, the ring is pale and indicates the position set by MORPH. The ring moves along the line as MORPH, MOVE and P1/P2 modulation change the vowel.

### Moving the vowels

- **Drag the A or B dot** to position the corresponding vowel anywhere on the chart. The dot follows the mouse but remains within the chart boundaries. Each drag counts as one undo step. Double-clicking a dot does not reset its position.
- **Click the A or B key** below PICK to open a list of the ten named vowels. Select a vowel to move the dot to its exact position on the chart.

Each key displays the name of the vowel nearest to its dot, for example **A: AH** or **B: OO**. When you hover over a key, the title line displays `VOWEL A: PRESS FOR THE LIST` or `VOWEL B: PRESS FOR THE LIST`.

When you hover over or drag a dot, the title line displays the nearest named vowel and the frequencies of the first two formants in hertz, for example `VOWEL A AH, F1 818 F2 1210`. These frequencies depend on the voice type and SHIFT setting. With the AUTO voice type, the frequencies are calculated for a note at middle C.

### Controls

| Control | What it does |
|---|---|
| **A key** (shows **A:** followed by a vowel name) | Opens the list of named vowels for vowel A. |
| **B key** (shows **B:** followed by a vowel name) | Opens the list of named vowels for vowel B. |
| **MOVE** (**STILL**, **A TO B**, **SWAY** or **WANDER**) | Determines how the vowel changes during each note. See the table below. |
| **MORPH** | Sets the vowel position along the line from A (0 %) to B (100 %). In every MOVE mode, the MORPH value is added to the position determined by MOVE. You can route P1 or P2 to MORPH to control the vowel position in any mode. |
| **TIME** | Sets the duration of vowel movement in the selected MOVE mode, from 50 ms to 10 seconds. In A TO B, it sets the duration of the gradual transition from A to B. In SWAY, it sets the duration of one complete cycle from A to B and back. In WANDER, it sets the interval between selections of new random target positions. TIME has no effect in STILL. |
| **SHIFT** | Raises or lowers all formant frequencies by the same factor, from ×0.62 to ×1.60. The title line displays the factor, for example `x1.00`. Lower settings simulate a larger throat, and higher settings simulate a smaller throat. The note's pitch does not change. |

| MOVE mode | What happens during each note |
|---|---|
| **STILL** | The vowel remains at the position set by MORPH. |
| **A TO B** | The vowel starts at A and transitions smoothly to B over the duration set by TIME. It then remains at B. |
| **SWAY** | The vowel starts at A, reaches B halfway through the duration set by TIME, and returns to A at the end of that duration. This cycle repeats for as long as the note is held. When VARY (in the VIBRATO section) is above zero, vowel movement in the right group of singers is slightly delayed relative to the left group. |
| **WANDER** | The vowel starts at A and moves gradually toward a randomly selected point on the line between A and B. A new random point is selected at intervals set by TIME. |

Vowel movement restarts with each new note. In Legato mode, a note tied to the previous note continues the vowel movement without restarting it. When MORPH is above zero, the starting position is shifted toward B. The vowel position cannot extend beyond B.

## CHOIR

![The choir view of the Choir engine](../images/choir_singers.jpg)

The second view controls the number of singers per note, their voice type, and the variation between singers. The SPREAD and SMEAR controls are located below **WIDTH**.

### Voice type and singers

| Control | What it does |
|---|---|
| **Voice type** (**AUTO**, **BASS**, **TENOR**, **ALTO**, **SOPRANO** or **CHILD**) | Sets the simulated throat size of the singers, which raises or lowers all formant frequencies. BASS has the lowest formant frequencies, and CHILD has the highest. **AUTO** selects the throat size based on the pitch of each note. Notes around E2 and below use the bass size, C3 uses the tenor size, C4 uses the alto size, and notes around A4 and above use the soprano size. The throat size changes smoothly between these pitches. With AUTO, notes in a chord played across the keyboard use voice types corresponding to different sections of a choir. AUTO uses the pitch after the OCT setting has been applied. |
| **Singer keys** (**1**, **2**, **3**, **4**, **6**, **8**) | Click a key to set the number of singers per note. If you change the number while notes are held, singers fade in or out. The level of each note is adjusted based on the number of singers to maintain approximately constant loudness. When only one singer is selected, SCATTER, SPREAD and STAGGER have no effect. |

### The singers picture

The picture displays the singers for the most recently played note on a riser, with a conductor in front of them.

- **The number of figures** indicates the number of singers. The size and hair of the figures indicate their voice type. With AUTO, the picture shows a mixed choir. While a note is sounding, the picture shows the choir section corresponding to the pitch of that note.
- **The distance between the figures** indicates the SPREAD setting. When SPREAD is set to zero, the figures are close together.
- **The mouths** open when each singer starts singing. When STAGGER is above zero, the mouths open at different times.
- **The notes above the singers** indicate their tuning. A note above the dashed line indicates a sharper pitch, and a note below the line indicates a flatter pitch. The position of each note includes the tuning offsets from SCATTER and DRIFT.
- **The robes** become darker on the left and lighter on the right as SMEAR is increased.

### Knobs

| Control | What it does |
|---|---|
| **SCATTER** | Sets the variation in tuning between singers, from 0 to 30 cents. One cent is one hundredth of a semitone. Each singer is assigned a random tuning offset. Most offsets differ from the pitch of the note by no more than the specified amount. New offsets are selected for each note. The knob provides finer control at lower settings. A setting of a few cents produces a well-tuned ensemble. Higher settings reduce tuning accuracy, and the highest settings produce clearly audible detuning. When two or more singers are selected, their pitches always differ by at least one cent. |
| **DRIFT** | Sets the amount of pitch variation for each singer while a note is held, from 0 to 15 cents. A new random pitch offset is selected for each singer every half second to two seconds. The pitch changes gradually towards the new offset. DRIFT also applies when only one singer is selected. |
| **STAGGER** | Sets the variation in start times between singers, from 0 to 200 ms. The first singer starts when the note is played. The other singers start at random times within the interval specified by STAGGER. When the note is released, the singers stop at random times within an interval equal to half the STAGGER setting. The knob provides finer control at lower settings. |
| **SPREAD** | Sets the stereo width of the singers. At zero, all singers are positioned in the centre. At the maximum setting, the singers are distributed evenly from the far left to the far right of the stereo field. |
| **SMEAR** | Sets the difference in formant frequencies between the left and right groups of singers, from 0 to 8 %. The formant frequencies of the left group are reduced by half this amount, and those of the right group are increased by half this amount. This simulates a slight difference in throat size between the singers in the two groups. SMEAR increases stereo width even when SPREAD is set to zero. |

## VOICE

![The voice view of the Choir engine](../images/choir_voice.jpg)

The third view controls the sound of each singer's voice and the consonant. It contains four displays:

- **The open mouth** shows the vocal folds behind the mouth. The folds move at a reduced speed while a note sounds. TONE controls the gap between them.
- **The pulses** show three cycles of the glottal pulse. TONE controls the pulse shape, BREATH adds noise, and ROUGH introduces variation between cycles.
- **The formant curve** shows the frequency response of the vowel. The peaks correspond to the formants. The curve updates as the vowel changes while a note sounds and includes the frequency peak added by RING. It does not show the frequency response of the consonant.
- **The start of the note** shows the consonant followed by the vowel. A cursor moves through the display when a note starts.

| Control | What it does |
|---|---|
| **TONE** | Sets the tension of the voice. At low settings, the voice is breathy and soft. Middle settings produce a modal voice (an ordinary, relaxed singing voice). High settings produce a pressed, bright voice. The title line displays the percentage and voice type, for example `45% (modal)`. Settings below 25 % are labeled breathy, and settings above 75 % are labeled pressed. Velocity can also affect voice tension (see VEL in [NOTE](#note)). When ATTACK is longer than 60 ms, each note begins with a slightly breathier voice and slightly more breath noise. The voice tension gradually returns to the TONE setting as the note increases in level. |
| **BREATH** | Adds breath noise to the voice. The noise is louder when the vocal folds are open during each cycle. The formants filter the noise according to the frequency response of the vowel. Additional filtering removes most of the noise below about 1 kHz. The knob provides finer control at lower settings. |
| **RING** | Adds the **singer's formant**, a frequency peak near 2.8 kHz that improves the audibility of a trained singing voice. The frequency of the peak depends on the voice type and SHIFT. Smaller throat sizes produce higher frequencies, and larger throat sizes produce lower frequencies. The range is 0 to +15 dB. At zero, no additional peak is applied. |
| **ROUGH** | Adds variations in pitch and level between consecutive cycles, similar to those found in an older or strained voice. Every voice has a small amount of this variation even when ROUGH is set to zero. Above 75 %, ROUGH also causes the level to alternate between louder and quieter cycles, producing a growling sound. |

## CONSONANT

These controls are available in the third view and add a consonant at the beginning of each note. In Legato mode, the consonant is omitted when a note is tied to the previous note.

| Control | What it does |
|---|---|
| **Consonant keys** (**NONE**, **H**, **M**, **N**, **L**, **D**, **W** or **S**) | Select the consonant. See the table below. **NONE** disables the consonant. |
| **TIME** | Sets the duration of the consonant and the transition to the vowel, from 20 ms to 250 ms. |
| **LEVEL** | Sets the intensity of the consonant. Lower settings produce a softer, less distinct consonant. |

| Consonant | What it sounds like |
|---|---|
| **H** | The note begins with breath noise. The voice gradually increases in volume over the duration set by TIME. |
| **M** | During the first half of TIME, the note produces a muffled hum using formants corresponding to closed lips. The sound then changes to simulate the mouth opening to produce the vowel. |
| **N** | The sound is similar to M, but the hum uses formants corresponding to the tongue closing the mouth behind the teeth. |
| **L** | The formant frequencies gradually change from those of an L sound to those of the selected vowel. |
| **D** | The note begins with a short closure (a low hum), followed by a brief burst of noise near 3.5 kHz. The formant frequencies then change from those corresponding to the position of the tongue tip to those of the selected vowel. |
| **W** | The formant frequencies gradually change from those of the vowel OO to those of the selected vowel. |
| **S** | The note begins with a hiss near 6 kHz. The voice begins during the second half of TIME while the hiss continues. |

The hiss produced by S and the noise burst produced by D are not processed by the formant filters because these sounds are produced at the front of the mouth. The voice type and SHIFT raise or lower the frequencies of these sounds and the hums produced by M, N and D.

## VIBRATO

![The line view of the Choir engine](../images/choir_line.jpg)

The fourth view displays the vibrato of three singers. VARY controls the differences between the lines. A bracket indicates the DELAY setting. The delay is not drawn to scale.

Each singer has an individual vibrato that is triggered when the note is played.

| Control | What it does |
|---|---|
| **DEPTH** | Sets the amount of pitch variation produced by vibrato, up to one semitone (100 cents) in each direction. The title line displays the depth, for example `+/-12 cents`. The knob provides finer control near zero. A setting of zero disables vibrato. |
| **RATE** | Sets the vibrato rate from 3 Hz to 8 Hz. |
| **DELAY** | Sets the time between the start of a note and the onset of vibrato, from 0 to 2 seconds. The vibrato gradually increases to its full depth over about 0.4 seconds. The knob provides finer control at lower settings. |
| **VARY** | Sets how much the vibrato rate, depth, delay and SCOOP amount differ between singers. At zero, all singers use the same vibrato settings and SCOOP amount, but their vibrato cycles still start at different phases. VARY also sets the delay of the right group relative to the left group when MOVE is set to SWAY mode. |

## NOTE

The pictures in the fourth view show how SCOOP, GLIDE and OCT affect the note's pitch and how ATTACK and RELEASE affect its level. The inner level curve shows the level of a note played at low velocity using the current VEL setting.

| Control | What it does |
|---|---|
| **ATTACK** | Sets the time each singer takes to reach its full level, from 5 ms to 4 seconds. When ATTACK is longer than 60 ms, the beginning of each note is slightly breathier (see TONE in [VOICE](#voice)). |
| **RELEASE** | Sets the time a note takes to fade out after its key is released, from 20 ms to 8 seconds. |
| **SCOOP** | Simulates a common singing technique by starting each note below its intended pitch and gradually raising it to that pitch. The setting determines the initial pitch offset below the note, from 0 to 200 cents. The pitch transition takes a small fraction of a second and is slightly slower at higher settings. When VARY is above zero, each singer has a slightly different initial pitch offset. SCOOP does not affect notes tied to the previous note in Legato mode. |
| **GLIDE** | Sets the duration of the gradual pitch transition between notes, from 2 ms to 2 seconds. A setting of zero disables glide, and the title line displays `Off`. When glide is enabled, each new note starts at the pitch of the previously played note and gradually changes to its intended pitch. This behavior also applies in Poly mode. In Legato mode, the pitch of a tied note changes gradually from the held pitch to the new pitch. |
| **OCT** | Transposes every note up or down by whole octaves. The five knob positions are −2, −1, 0, +1 and +2 octaves. |
| **VEL** | Sets how much velocity affects each note. At zero, every note plays at full level with the same voice tension. At higher settings, notes played with lower velocity are quieter and slightly breathier, while notes played with higher velocity are louder and have a more pressed voice. |

## ROOM and OUTPUT

![The room view of the Choir engine](../images/choir_room.jpg)

The fifth view displays a building that increases in size from a chapel to a cathedral as SIZE increases. The arcs around the building represent the reverb. DECAY controls the number of arcs, and ROOM controls their darkness while a note is playing. The meter displays the output level.

On the routing screen, these controls are located under the SPACE tab.

| Control | What it does |
|---|---|
| **ROOM** | Sets the level of the room reverb. At zero, only the dry signal is audible. Increasing ROOM reduces the level of the direct signal by up to half. |
| **SIZE** | Sets the simulated room size, from a chapel to a cathedral. |
| **DECAY** | Sets the reverb decay time from 0.8 to 8 seconds, independently of SIZE. A short decay time can be used with a large room size. |
| **LEVEL** | Sets the output level. |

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
