# Strum

![The Strum engine](../images/engine_strum.jpg)

Strum is a strummed-chord instrument. When you hold a chord using the keyboard or the GATE input, the engine assigns the notes of the chord to a row of strings called the **plate**. You can use the mouse, the POSITION knob or a signal on P1 or P2 to pluck the strings in sequence and play the chord over several octaves. An organ-like chord voice, an automatic bass line and built-in rhythm patterns with drums provide accompaniment. The engine is inspired by electronic chord harps of the early 1980s but does not emulate any specific instrument.

Strum can produce harp-like and zither-like strums, arpeggiated chords, bell and music-box sounds, and simple automatic accompaniments. The plate contains only notes of the current chord or key, so the notes played on the plate harmonize with the held chord.

## How it makes sound

**The chord.** Strum treats all held notes as a single chord. If you hold two or more notes, those notes form the chord. If you hold a single note, the SHAPE setting determines the chord formed from that note. This can be a major or minor triad, or a chord based on the selected scale. The lowest held note is the chord's **root**. See [How Strum reads the chord](#how-strum-reads-the-chord).

**The plate.** The plate has 8 to 24 strings, arranged in ascending pitch from left to right. LAYOUT determines how notes are assigned to the strings. The available layouts use chord notes repeated over several octaves, notes of the key arranged in thirds, all notes of the scale, or a spread voicing. The octave of the plate is based on the lowest held note. Playing a chord an octave lower lowers the pitch of the plate by one octave.

**The strum.** A virtual pick moves across the plate and plucks each string it passes. You can move the pick manually by dragging on the plate or turning POSITION. When AUTO is enabled, each new note triggers a strum across a group of strings at a specified speed. The rhythm patterns can also trigger strums on the beat.

**The pluck.** Each plucked string uses a physical model of a struck object. The model has four resonances (called **modes**), each with its own frequency and decay rate. MATERIAL changes the frequencies of the modes to simulate a string, a hollow tube, a wooden bar, a metal bar, a bell or a tine. HARD controls the force of the strike, and DECAY controls how long the string rings. Plucking a string again at the same pitch while it is still ringing adds to the existing sound without producing a click.

**The accompaniment.** Three additional parts play only while at least one note is held:

- The **chord voice** uses an organ-like tone to sustain the chord or play short chords in time with the rhythm.
- The **bass** plays the root of each new chord or plays the bass line of the selected rhythm pattern.
- The **drums** use four simple synthesized percussion sounds (kick, snare, hi-hat and rim) to play the rhythm pattern.

All parts pass through a chorus, a tempo-synced echo and a room reverb. A gentle limiter after these effects prevents strums with many simultaneous notes from becoming too loud.

Strum plays one chord at a time using all held notes from the 16 channels of the GATE input and the panel keyboard. In Mono and Legato (right-click menu), Strum uses only the most recently held note. SHAPE determines the chord formed from that note. Releasing the note returns to the previously held note. In Legato, pressing a note while another is held changes the chord without triggering a new strum. Up to 32 plucked notes can sound simultaneously, allowing every string to ring while previously played notes decay. If another note is needed, it replaces the quietest note. The chord voice plays up to six notes, and the bass plays one note at a time.

## The screen

Use the scroll bar at the right edge of the screen to access the lower sections. From top to bottom, the sections are:

- **PLATE**: the chord name, the LAYOUT, AUTO and LATCH boxes, and the strings.
- **STRUM**: the strum controls and the plate octave box.
- **HARMONY**: the KEY, scale and shape boxes, and a one-octave keyboard that displays the chord.
- **PLUCK**: a display of the four modes and the controls for the plucked sound.
- **CHORD VOICE** and **BASS**, side by side.
- **RHYTHM**: the pattern, clock and tempo controls, and a grid displaying the pattern.
- **CHORUS**, **ECHO** and **ROOM**, side by side.
- **VOICE**: vibrato, velocity and output level.

In addition to knobs, the screen has three types of box:

- **Boxes that open a list.** Clicking AUTO, KEY, the scale box, the shape box, the pattern box, the DIV box or the chorus box opens a list of available options. A check mark indicates the selected option.
- **Boxes that step.** Clicking the LAYOUT box, the plate octave box, the chord mode box or the chord octave box selects the next option. Clicking again after the last option returns to the first.
- **Switch boxes.** Clicking LATCH, RUN or HITS switches the setting on or off. These boxes are filled in (lit) when on and pale when off.

The screen also displays the current chord name, the strings that are ringing, the pick position, the chord on the HARMONY keyboard, the modes of the selected material and the current step of the rhythm pattern.

You can undo any change made on the screen with Ctrl+Z. A single drag across the plate counts as one undo step.

On the routing screen, the controls are grouped under the tabs STRUM, HARMONY, PLUCK, CHORD, BASS, RHYTHM, EFFECTS and VOICE. The PLATE section's boxes are under STRUM. The chorus, echo and room controls are under EFFECTS. The four functions (CLOCK, RESET, STRUM and MUTE) are under FUNCTIONS. See [FUNCTIONS](#functions).

## PLATE

### The boxes

| Control | What it does |
|---|---|
| **Chord box** | Displays the name of the current chord, for example `C MAJ 7`. The box is filled while notes are held. When LATCH retains a chord after all notes are released, the box has an outline instead of a fill. When there is no chord, the box displays `NO CHORD` in pale text. See [Chord names](#chord-names). The box is for display only. |
| **LAYOUT** (box shows **CHORD**, **THIRDS**, **SCALE** or **OPEN**) | Determines which notes are assigned to the strings. Click to select the next layout. See the table below. |
| **AUTO** (box shows **NO AUTO**, **DOWN**, **UP**, **ALTERNATE** or **RANDOM**) | Click to open the list. The first option is labelled **OFF** in the list. When AUTO is enabled, each new note triggers a strum. **DOWN** strums from low to high, and **UP** strums from high to low. **ALTERNATE** changes direction on each strum. **RANDOM** selects a random direction and shifts the group of strings being strummed slightly to the left or right at random. With **NO AUTO**, the strings sound only when you play the plate, trigger the STRUM function or use rhythm-triggered strums. |
| **LATCH** | Click to turn on or off. When lit, the plate retains the last chord after all notes are released. You can continue to play the chord by dragging on the plate, moving POSITION or using the STRUM function. The chord voice, bass, drums and rhythm-triggered strums still stop when the last note is released. When LATCH is off, the plate is empty while no notes are held. Turning LATCH off while no notes are held clears the latched chord. |

An automatic strum plays the number of strings set by SPAN, centred on the pick's position. SPEED sets the time between plucks, and LOOSE introduces variation. See [STRUM](#strum). Notes received simultaneously or within 30 ms of the start of a strum are included in the same strum rather than triggering another one. The engine updates the chord during the strum, so notes played slightly later by hand can still be assigned to strings before they are plucked. Each note added to a held chord triggers a new strum of the updated chord.

### Layouts

| Layout | The strings carry |
|---|---|
| **CHORD** | The chord's notes are repeated over successive octaves. The engine assigns the lowest chord note at or above the plate's starting note to the lowest string (see the plate octave box in [STRUM](#strum)). All strings contain chord notes. |
| **THIRDS** | The notes of the key are arranged in thirds starting from the root. The strings contain the root, third, fifth, seventh, ninth and so on, using every second note of the selected scale. In a seven-note scale, any three adjacent strings form a triad of the key. If no scale is selected or the root is not part of the selected scale, the engine uses a seven-note scale based on the root and chord type. It uses the major scale for a major chord, the mixolydian mode for a major chord with a minor seventh, the natural minor scale for a minor chord, and the locrian mode for a diminished chord. In this case, the engine replaces any scale note one semitone away from a chord note outside that scale with the chord note. This ensures that all chord notes are present on the plate. |
| **SCALE** | The strings contain all notes of the selected scale and the notes of the chord. With NO SCALE selected, the engine uses the major scale of KEY. The engine omits any scale note one semitone away from a chord note outside the scale to avoid dissonance with the chord. The lowest string is the root. |
| **OPEN** | The strings use a spread voicing. The first three strings contain the root, the chord's fifth above the root, and the chord's third one octave higher. The remaining strings contain the chord's notes over successive octaves. If the chord has no fifth, the second string contains the next chord note above the root. If the chord consists of a single note, OPEN works the same way as CHORD. |

In the THIRDS and SCALE layouts, some strings contain notes that are not part of the chord. The plate displays these strings as dotted lines with pale note names to distinguish them from chord notes.

The highest possible string pitch is E9. If the selected number of strings would extend beyond this note, the engine reduces the number of strings on the plate.

### The strings

Below the boxes, the plate displays a vertical line for each string, with its note name underneath. The note names alternate between two rows to fit the available space.

- A **solid line** indicates a chord note that is not ringing. Strings assigned to the root have a thicker line.
- A **dotted line** indicates a string whose note is not part of the chord. When there is no chord, all strings appear as dotted lines.
- A **ringing string** appears as a vibrating shape. The width of the shape indicates the volume of the string.
- **Shaded bands** behind the strings mark every second octave and indicate the octave boundaries.
- The **pick** appears as a small triangle above the strings, with a dotted line extending through the strings. It indicates the current pick position. The pick follows POSITION with a very short delay, and the engine uses this movement to determine which strings to pluck.
- The thin **bracket** above the strings indicates the group of strings played by the most recent strum.

### Playing the plate with the mouse

The area containing the strings acts as the POSITION control.

- **Click** on the plate to move the pick to the selected position and pluck the string beneath it. The pick moves directly to that position without plucking any intervening strings.
- **Drag** across the plate to strum. The engine plucks each string as the pick passes it. Dragging slowly plays a harp-like sequence of notes. Dragging quickly produces a fast strum. Drag back and forth to alternate between upward and downward strums.

Clicking or dragging on the plate changes POSITION and updates the corresponding knob in the STRUM section. Double-clicking the plate does not reset POSITION.

The plate requires a chord to produce sound. If no notes are held and LATCH is off, clicking or dragging on the plate produces no sound.

## STRUM

| Control | What it does |
|---|---|
| **POSITION** | Sets the position of the pick on the plate, from the lowest string (left) to the highest (right). Turning the knob plucks each string between the previous and current positions, just as dragging on the plate does. Route an LFO, an envelope or a sequence to POSITION on P1 or P2 to control strumming with a signal. AUTO strums, strums generated by the STRUM function and rhythm strums are centred on this position. |
| **STRINGS** | Sets the number of strings on the plate, from 8 to 24. |
| **SPEED** | Sets the time between consecutive strings in a strum, from 1 to 150 ms. At shorter times, the notes sound almost simultaneously. Longer times produce a slow arpeggio. SPEED applies to AUTO strums, the STRUM function and rhythm strums. It does not apply when you strum by dragging on the plate or by changing POSITION. |
| **SPAN** | Sets the number of strings included in a strum, from one string to all of them. The selected strings are centred on POSITION. Near either end of the plate, the range shifts so that it contains the selected number of strings without extending beyond the plate. |
| **LOOSE** | Adds variation to the timing and level of individual strings in a strum. Each string can sound slightly earlier or later, and its level can vary by up to about 3 dB. This simulates the variations that occur during manual strumming. At zero, there is no variation. |
| **DAMP** | Controls how long strings continue to sound after the chord changes. At zero (Off), strings continue to sound after the chord changes, as they would on a harp. At settings above zero, any sounding notes that are no longer on the plate fade out. The fade time ranges from 4 seconds at the lowest setting to 30 ms at the highest. Notes that are still on the plate continue to sound. |
| **SPREAD** | Sets the stereo distribution of the strings, with lower strings positioned to the left and higher strings to the right. At zero, every string is centred. |
| **Plate octave** (box shows **-2 OCT**, **-1 OCT** or **0 OCT**) | Sets the starting note of the plate relative to the lowest held note. The starting note is the C of the octave containing the lowest held note (**0 OCT**), or the C one or two octaves below it. For a chord played in the octave of middle C, the starting note is C2, C3 or C4. The lowest string is the first suitable note at or above the starting note (see [Layouts](#layouts)). Click to select the next setting. The starting note is limited to the range from C0 to C6. |

## HARMONY

| Control | What it does |
|---|---|
| **KEY box** | Displays the current key, for example `KEY C`. Click to choose the key. KEY determines the key used by the selected scale, the SCALE TRIAD and SCALE 7TH shapes, and the THIRDS and SCALE layouts. |
| **Scale box** | Click to choose **NO SCALE**, **MAJOR**, **MINOR**, **DORIAN**, **PHRYGIAN**, **LYDIAN**, **MIXOLYDIAN**, **HARM MINOR** (harmonic minor), **MAJ PENTA** (major pentatonic) or **MIN PENTA** (minor pentatonic). When a scale is selected, each incoming note is adjusted to the nearest note of the scale. With NO SCALE, notes are not adjusted, and SCALE TRIAD, SCALE 7TH and the SCALE layout use the major scale of KEY. |
| **Shape box** | Click to choose the chord generated from a single held note. See the table below. When you hold two or more notes, the chord consists of the held notes and the shape setting is ignored. |
| **Keyboard** | Displays the notes of the current chord on a one-octave keyboard. Each note of the chord is marked on its corresponding key, regardless of the octave in which it is played. The marker for the root note contains a small dot. The keyboard is a display only. |

| Shape | Notes over the held note |
|---|---|
| **AS PLAYED** | Uses only the held note. The plate contains that note in every octave. The THIRDS and SCALE layouts instead use notes from the key based on the held note. |
| **MAJOR**, **MINOR** | Generates a major or minor triad. |
| **SEVENTH**, **MAJOR 7TH**, **MINOR 7TH** | Generates a dominant seventh, major seventh or minor seventh chord. |
| **SUS 4**, **SUS 2** | Uses the root and fifth with a fourth or a second instead of the third. |
| **DIMINISHED**, **AUGMENTED** | Generates a diminished triad (minor third and flat fifth) or an augmented triad (major third and sharp fifth). |
| **SIXTH** | Generates a major triad with a major sixth. |
| **ADD 9** | Generates a major triad with an added ninth. |
| **SCALE TRIAD** | Generates a triad using the held note, the scale note two steps above it and the scale note four steps above it. For example, in C major, D produces a D minor chord and G produces a G major chord. |
| **SCALE 7TH** | Generates a four-note seventh chord from the scale using the held note. For example, in C major, D produces a D minor 7th chord and G produces a G 7th chord. |

### How Strum reads the chord

- **One note held.** The SHAPE setting determines the chord generated from the held note. With SCALE TRIAD or SCALE 7TH, the chord is based on the selected scale (or the major scale of KEY when NO SCALE is selected). If the held note is not in that scale, which can happen only with NO SCALE, the chord is generated from the nearest scale note (the lower one if two are equally near). The held note is then added to the chord as the root.
- **Two or more notes held.** The chord consists of all held notes, regardless of their combination. SHAPE is ignored.
- **The root is the lowest held note.** The root determines the lowest string on the plate in the THIRDS, SCALE and OPEN layouts, the note played by the bass, and the chord name. For example, if you play an inversion consisting of E, G and C with E as the lowest note, the root is E.
- **Pressing a note** updates the chord using all notes currently held. **Releasing a note** does not change the chord. You can release the notes of a chord individually without changing the notes on the plate. If you release some notes of a chord and press a new one, the new chord consists of the notes you are still holding and the new note.
- **Pitches are rounded** to the nearest semitone. When a scale is selected, each note is first adjusted to the nearest note of the scale (the lower one if two are equally near).
- Changing the pitch of a held note updates the chord. This includes pitch changes from a sequencer connected to the PITCH input or a glissando on the panel keyboard.
- Changing KEY, the scale or SHAPE updates the chord using the currently held notes. If a chord is latched and no notes are held, the chord remains unchanged until you play again.

### Chord names

The chord box displays the chord name based on its root and the notes it contains. The module recognises the chords listed below. The examples use C as the root.

| Chord | Name shown |
|---|---|
| The root alone | `C` |
| Root and fifth | `C 5` |
| Major, minor | `C`, `C MIN` |
| Seventh, major 7th, minor 7th | `C 7`, `C MAJ 7`, `C MIN 7` |
| Sixth, minor sixth | `C 6`, `C MIN 6` |
| Sus 4, sus 2 | `C SUS 4`, `C SUS 2` |
| Diminished, augmented | `C DIM`, `C AUG` |
| Add 9 | `C ADD 9` |
| Half-diminished, diminished 7th | `C MIN 7 B5`, `C DIM 7` |
| Augmented 7th | `C AUG 7` |

Any other combination is displayed as a list of notes starting with the root, for example `E G C`. The box displays as many notes as will fit.

## PLUCK

The display on the left of this section shows the four modes of the selected material. Each vertical line represents one mode. The horizontal position of each line indicates its frequency relative to the note frequency on a logarithmic scale. The height indicates the mode's level after TONE is applied. The material's name appears below the display. When MATERIAL is set between two materials, the display shows both names separated by an arrow, for example `STRING>HOLLOW`.

| Control | What it does |
|---|---|
| **MATERIAL** | Selects the type of object being simulated. When the knob is set between two adjacent materials, the modes vary continuously between those of the two materials. See the table below. The title line displays the name of the selected material, or both names when the knob is between them. |
| **TONE** | Adjusts the brightness of the sound by changing the levels of the upper modes. At the centre setting, the material uses its default mode levels. |
| **HARD** | Sets the hardness of the strike, from a soft felt beater to a hard pick. Harder strikes have shorter durations and excite the upper modes more strongly. The strike duration ranges from 80 % down to 3 % of one cycle of the note (6 ms at most). Using a percentage of the cycle keeps the brightness consistent across all strings. The title line displays the duration as a percentage of a cycle. |
| **DECAY** | Sets the duration of a plucked note, from 0.1 to 12 seconds. |
| **SHEEN** | Sets the decay time of the upper modes relative to the lowest mode. At low settings, the upper modes decay quickly, producing a dull sound similar to that of a wooden instrument. At high settings, the upper modes have the same decay time as the lowest mode, so the sound remains bright for longer. |
| **DETUNE** | Adjusts the tuning of each string by up to 12 cents (hundredths of a semitone) from its assigned note. Each string has a fixed tuning offset. Low settings simulate the small tuning variations found in stringed instruments. |
| **LEVEL** | Sets the level of the plucked strings in the mix. |

| Material | The modes |
|---|---|
| **STRING** | Uses the note frequency and its first three harmonics to simulate a plucked string. |
| **HOLLOW** | Uses the note frequency and only its odd harmonics (3, 5 and 7 times the note frequency) to simulate a hollow tube. |
| **WOOD** | Uses the modes of a tuned wooden bar (4, 10 and 18 times the note frequency). The upper modes decay quickly. |
| **METAL** | Uses the inharmonic modes of a metal bar to produce a metallic sound. |
| **BELL** | Uses the partials of a bell. These consist of a hum tone one octave below the note, the note itself, a minor third above it and an octave above it. |
| **TINE** | Uses the modes of a tine, with upper mode frequencies more than 6, 17 and 34 times the note frequency. These modes decay quickly, producing a bright attack followed by a pure tone. |

## CHORD VOICE

The chord voice produces an organ-like sound using the notes of the chord within a single octave. Each note combines a soft sine tone with a square wave and a quieter tone one octave above it. A gentle low-pass filter is applied to the sound. When the chord changes, each note changes to its new pitch with a short fade. The chord voice sounds only while at least one note is held, even when LATCH is on.

| Control | What it does |
|---|---|
| **Chord mode** (box shows **HOLD** or **RHYTHM**) | Click to switch modes. In **HOLD**, the chord voice sounds for as long as at least one note is held. In **RHYTHM**, the chord voice plays the chord hits in the rhythm pattern (the CHORD lane in the grid) while the rhythm is running. Each hit lasts one and a half steps, and accented hits are louder. When the rhythm is not running, RHYTHM behaves like HOLD. |
| **Chord octave** (box shows **LOW**, **MID** or **HIGH**) | Sets the octave of the chord voice. Click to select the next setting. For a chord played in the octave of middle C, the chord voice uses the octave starting at F2, F3 or F4. The octave of the chord voice depends on the octave you play, with its starting note limited to the range from F1 to F5. |
| **LEVEL** | Sets the level of the chord voice. At zero, the chord voice is off. |
| **TONE** | Adjusts the waveform from a soft, flute-like tone to a square wave with a reed-like sound. |
| **ATTACK** | Sets the time the chord voice takes to reach full level, from 1 ms to 2 seconds. |
| **REL** | Sets the time the chord voice takes to fade out after the last note is released (or after a chord hit ends), from 5 ms to 4 seconds. |

Three of the ten rhythm patterns contain no chord hits: ROCK, FOLK and PICKING. In RHYTHM mode, the chord voice remains silent while any of these patterns is running.

## BASS

The bass is a single voice that plays below the chord. Its waveform varies from a triangle wave to a square wave. The bass signal passes through a low-pass filter whose cutoff frequency decreases as each note decays. The bass plays only while at least one note is held and fades out quickly when the last note is released.

| Control | What it does |
|---|---|
| **LEVEL** | Sets the bass level. At zero, the bass is off. |
| **TONE** | Changes the waveform from a triangle wave to a square wave. |
| **DECAY** | Sets the decay time of each bass note, from 50 ms to 2 seconds. |

**Bass notes.** When the rhythm is not running, the bass plays the root of the chord each time you start playing or change chords. When the rhythm is running, the BASS lane of the pattern determines whether the bass plays the root, fifth, octave, third or sixth. The bass uses the intervals of the chord itself when it contains the specified fifth, third or sixth. This includes the flat fifth of a diminished chord and the sharp fifth of an augmented chord. If the chord does not contain the specified interval, the bass uses the corresponding interval from the selected scale, provided that the scale has seven notes and contains the root. In all other cases, the bass uses a perfect fifth, major third or major sixth.

**Bass octave.** For chords played in the octave of middle C or lower, the bass root is between E1 and D#2. For chords played in higher octaves, the bass is transposed up by the corresponding number of octaves, up to two octaves.

## RHYTHM

The rhythm plays a pattern of one or two bars containing drums, bass notes, chord hits and strums. It runs only when RUN is on and at least one note is held. When the last note is released, the rhythm stops. Notes that are already sounding continue to decay, but any strum started by the rhythm stops.

| Control | What it does |
|---|---|
| **Pattern box** | Click to select one of ten patterns. See the table below. |
| **RUN** | Click to turn the rhythm on or off. When lit, the rhythm plays while at least one note is held. When off, the drums are silent, the bass plays only the root of each new chord, and the chord voice sustains the chord. |
| **DIV box** | Displays the number of ticks per clock pulse, for example `DIV 6`. Click to select 1, 2, 3, 4, 6, 8, 12 or 24 ticks. There are 24 ticks per beat. Use 6 for a sixteenth-note clock or 24 for a quarter-note clock. DIV only affects the rhythm when an external clock controls the CLOCK function. |
| **HITS** | Click to turn this setting on or off. When lit, the plate plays the strums and individual string notes specified in the pattern's STRUM lane. When off, the rhythm plays only drums, bass and chord hits. |
| **CLOCK** | The label is dark when a clock is connected to the CLOCK function and pale when the rhythm uses its internal tempo. |
| **TEMPO** | Sets the rhythm's tempo from 40 to 240 BPM when no external clock controls CLOCK. The knob has a small detent at 120 BPM. |
| **SWING** | Delays every second sixteenth note, from 50 % (straight) to 75 %. SWING affects only patterns based on sixteenth notes. The SHUFFLE and SWING patterns use triplets and are not affected. |
| **DRUMS** | Sets the drum level. At zero, the drums are silent. At the maximum setting, the drums are louder than the rest of the instrument. |

### The grid

The grid at the bottom of the section displays the selected pattern. Each row represents a lane, and each column represents a step. Vertical lines indicate the beats, with darker lines indicating the start of each bar. The grid highlights the current step while the rhythm is running. The lane names are dark when RUN is on and pale when it is off.

| Lane | What the marks mean |
|---|---|
| **KICK**, **SNARE**, **RIM** | A filled square indicates a hit. |
| **HAT** | A filled square indicates a closed hi-hat. An open square indicates an open hi-hat. |
| **BASS** | **R** indicates the root, **5** the fifth, **8** the octave, **3** the third and **6** the sixth. |
| **CHORD** | A filled square indicates a chord hit for the chord voice in RHYTHM mode. A larger square indicates an accented hit. |
| **STRUM** | **D** indicates a down strum (low to high), and **U** indicates an up strum (high to low, slightly softer). The numbers **1** to **4** indicate individual strings. **1** is the string at POSITION, and **2**, **3** and **4** are the next three strings above it. |

A dot indicates a rest. Each strum uses the SPAN, SPEED and LOOSE settings and is centred on POSITION.

### Patterns

| Pattern | Description |
|---|---|
| **ROCK** | Two bars of 4/4 in sixteenth notes, with a regular hi-hat pattern, down strums on every beat and an up strum near the end of each bar. |
| **BALLAD** | Two bars of 4/4 with an accented chord hit at the start of each bar. |
| **SHUFFLE** | Two bars of slow 4/4 in triplets. |
| **SWING** | One bar of 4/4 in triplets, with a walking bass pattern using the root, third, fifth and sixth. |
| **WALTZ** | Two bars of 3/4, with bass notes on the first beat and chord hits on the second and third beats. |
| **COUNTRY** | One bar with bass notes on the beats and chord hits between the beats. |
| **BOSSA** | Two bars with a syncopated 3-2 rim pattern. |
| **DISCO** | One bar with a kick on every beat, open hi-hats between the beats and an octave bass pattern. |
| **FOLK** | One bar with a strumming pattern, kick hits and rim hits. |
| **PICKING** | One bar of fingerpicking using individual strings, without drums. |

### Tempo and clock

Without an external clock, the rhythm runs at the tempo set by TEMPO. Playing a note when no other notes are held starts the pattern from its first step.

When the CLOCK function is assigned to P1 or P2 and a cable is connected to that input, the rhythm follows the incoming clock pulses. DIV sets the number of ticks per pulse. The rhythm uses the TEMPO setting until it receives two pulses. With an external clock connected, the pattern continues to count steps even when no notes are held. This keeps the rhythm synchronised with the rest of the patch when you resume playing. A trigger on the RESET function returns the pattern to its first step. See [FUNCTIONS](#functions).

## CHORUS

| Control | What it does |
|---|---|
| **Chorus box** (shows **NO CHORUS**, **I**, **II**, **I+II** or **ENSEMBLE**) | Click to select a stereo chorus effect based on classic 1980s polysynths. The first option is labelled **OFF** in the selection list. I is a slow chorus with a wide stereo effect. II uses the same chorus at a faster rate. I+II uses a fast modulation rate and a shallow modulation depth, producing an almost mono output. ENSEMBLE is a string-ensemble chorus. |

## ECHO

The echo produces two repeats. The first occurs after the delay set by TIME and is heard mainly in the left channel. The second occurs after twice that delay and is heard mainly in the right channel.

| Control | What it does |
|---|---|
| **TIME** | Sets the echo delay in rhythm ticks (24 ticks per beat). The available values are 3, 4, 6, 8, 12, 16, 18, 24, 32, 36, 48, 72 or 96 ticks. For example, 6 corresponds to a sixteenth note, 18 to a dotted eighth, 24 to a quarter note and 96 to a whole bar. The echo follows TEMPO or the external clock and remains synchronised with the rhythm even when RUN is off. If the delay exceeds the maximum supported delay, the module repeatedly halves it until it is within the supported range. |
| **FDBK** | Controls how long the echo continues to repeat. |
| **MIX** | Controls the amount of echo in the output. At zero, the echo is off. |

## ROOM

| Control | What it does |
|---|---|
| **SIZE** | Sets the simulated room size. |
| **DECAY** | Sets the reverb decay time, from 0.8 to 8 seconds. |
| **MIX** | Controls the amount of reverb in the output. At zero, the room effect is off. |

## VOICE

| Control | What it does |
|---|---|
| **VIBRATO** | Sets the depth of pitch modulation applied to the plucked strings and the chord voice, up to 30 cents. The bass is not affected. At zero, there is no vibrato. |
| **RATE** | Sets the vibrato rate, from 0.5 to 8 Hz. |
| **VEL** | Controls how much note velocity affects the level of the plucked strings and the bass. Each strum, pluck and bass note uses the velocity of the most recently played note. At zero, all sounds play at full level regardless of velocity. Velocity does not affect the chord voice or the drums. |
| **LEVEL** | Sets the output level. |

## FUNCTIONS

Strum provides four functions that you can assign to P1 or P2 on the routing screen. Each function responds to a trigger.

| Function | What it does |
|---|---|
| **CLOCK** | The rhythm follows the incoming clock pulses. DIV sets the number of ticks per pulse. The CLOCK label in the RHYTHM section is dark while a clock is connected. The echo time also follows the clock. |
| **RESET** | Returns the rhythm to its first step and plays that step if the rhythm is running. The module ignores any clock pulse received within 1 ms after the reset. Sending a reset and a clock pulse together starts the pattern on step 1. |
| **STRUM** | Strums the chord on the plate using the SPAN, SPEED and LOOSE settings, with the strum centred on POSITION. AUTO determines the strum direction. The strum goes down when AUTO is set to DOWN or is off, and up when it is set to UP. When AUTO is set to ALTERNATE, the strum direction alternates. When AUTO is set to RANDOM, the strum goes from low to high, and the position of the group of strings is selected at random. STRUM also works with a chord held by LATCH after all notes have been released. You can use a trigger sequence to strum the latched chord. |
| **MUTE** | Silences all sounding strings within 30 ms and stops any strum in progress. The chord voice, bass and drums are not affected. |

## Tips

- **Strumming with the mouse.** Hold a chord on the keyboard, or turn LATCH on and play one chord. Drag slowly across the plate. Observe which strings light up and how the note names change as you play different chords.
- **Playing chords with one finger.** Select a scale and KEY, then set the shape box to SCALE TRIAD or SCALE 7TH. Each key you press plays the corresponding chord in the selected key. The chord name displays the resulting chord.
- **Using THIRDS with a scale.** Select a scale and set LAYOUT to THIRDS. The strings on the plate are assigned notes from the selected key at intervals of thirds, starting from the root. Dragging across more strings produces an extended chord rather than a triad.
- **Choosing the root note.** The lowest held note determines the root. Play the intended root as the lowest note to obtain the expected chord name and bass note. Playing an inversion changes the bass note and the starting note on the plate.
- **Strumming with a modulation signal.** Route an LFO to POSITION on P1. A slow triangle LFO continuously strums in both directions. A fast triangle LFO produces an effect similar to tremolo. To play individual strings, route a sequencer or a stepped random source to POSITION.
- **Strumming with a trigger.** Route a clock or trigger sequence to the STRUM function. Set AUTO to ALTERNATE to alternate between down and up strums. Use SPAN to set the number of strings in each strum and POSITION to set their location on the plate.
- **Adjusting the strum.** Use a short SPEED and a wide SPAN to play the notes of a chord almost simultaneously. Use a long SPEED and a narrow SPAN to play a slow arpeggio. Increase LOOSE slightly to introduce variation between repeated strums.
- **Adjusting note sustain.** For a sustained sound similar to a harp, set DAMP to Off and use a long DECAY. For more distinct chord changes, increase DAMP so that previous notes fade when the chord changes. Route a trigger to MUTE for staccato strumming.
- **Using the rhythm accompaniment.** Turn RUN on and increase DRUMS and the bass LEVEL. Set the chord voice to RHYTHM and increase its LEVEL. Hold chords in time with the rhythm. The accompaniment stops when you release all notes, so you can leave gaps between phrases.
- **Synchronising with your patch.** Route your patch's clock to the CLOCK function and set DIV to match the clock (6 for sixteenth notes, 24 for quarter notes). Route the reset output of the same clock to RESET to keep the pattern aligned with the bar.
- **Using the PICKING pattern.** Select PICKING with RUN and HITS on. The pattern plays four strings starting at POSITION. Adjust POSITION to change which strings the pattern plays.
- **Selecting MATERIAL settings.** STRING and HOLLOW produce sounds similar to plucked string instruments and harps. WOOD and METAL produce sounds similar to mallet instruments. BELL and TINE produce sounds similar to bells and music boxes. Use SHEEN and HARD to adjust the brightness.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
