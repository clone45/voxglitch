# Swarm2

![The Swarm2 engine](../images/engine_swarm2.jpg)

Swarm2 plays up to eight oscillators per note. When all oscillators play the same pitch, they produce a thick, buzzing **unison** sound (several oscillators playing the same pitch). The oscillators can also play the notes of a selected chord or interval pattern, allowing a single key to play octaves, fifths, a chord or the harmonic series. The engine is designed to vary the oscillator pitches between these two settings. You can set the pitches manually, modulate them with CV, or have them move towards or away from the played note automatically at the start of each note. Swarm2 is suitable for leads, basses, pads, string-like layers and effects that change over time.

## How it makes sound

Each note starts a group of oscillators called the **swarm**. The first oscillator is the **leader**. It always plays the note itself and is never detuned.

- **The oscillators.** VOICES sets the number of oscillators, from one to eight. WAVE sets their waveform, from a sine through a sawtooth to a square. DETUNE offsets the pitch of each oscillator by a different amount. **Detune** produces beating between the oscillators, giving the unison sound its buzzing quality. DRIFT adds slow, random variations to each oscillator's pitch.
- **The voicing.** The **voicing** defines the notes that the oscillators move towards as SPREAD increases, such as octaves, fifths or the notes of a minor chord. Apart from FAN, every voicing is tuned in whole-number frequency ratios (just intonation). The notes of a chord tuned this way share partials, producing a unified tone rather than beating against each other. The low notes of a chord are spaced at wide intervals, and the thirds are placed in a higher register, as in an orchestral arrangement.
- **The spread.** SPREAD adjusts the pitch of each oscillator between the played note and its assigned note in the voicing. At zero, all oscillators play the same note. At maximum, each oscillator plays its assigned note. The pitch changes are proportional to the intervals, so oscillators assigned to more distant notes change pitch faster.
- **How they travel.** LOCK determines whether the oscillator pitches change in discrete steps between notes of the voicing or vary continuously. SMEAR sets how slowly the oscillators respond to pitch changes, allowing stepped changes to become gradual transitions.
- **Movement.** BLOOM automatically moves the oscillator pitches towards or away from the played note at the start of every note. SWAY continuously increases and decreases the spread.

An oscillator above the played note is quieter by 3 dB per octave, and one below it is quieter by 1.5 dB per octave. The total power of the swarm remains constant regardless of the number or pitches of the oscillators. VOICES and SPREAD therefore change the harmony and texture without changing the overall level. Each oscillator has its own stereo pan position between the left and right outputs.

The combined oscillator signal for each note passes through the following stages:

1. **A filter**: a 24 dB low-pass, a band-pass or a 24 dB high-pass filter, with its own envelope.
2. **Drive**, which applies soft clipping. Distortion is applied to each note separately to avoid the harsh combination tones that occur when several notes are distorted together.
3. **An amplifier** with its own envelope.

After the notes are summed, the signal passes through a reverb (the room), followed by LEVEL and a soft limiter that gradually limits peaks above about 4.5 V. When several notes sound together, their combined level is reduced slightly so that a chord is not much louder than a single note. The level of a single note is never reduced.

Swarm2 plays up to 8 notes at once.

## The screen

The screen is divided into sections, each with a heading bar. From top to bottom, the sections are:

- **SWARM**, across the full width of the screen
- **OSCILLATORS** and **SPREAD**, side by side
- **BLOOM**, **SWAY** and **PITCH**, side by side
- **FILTER**, across the full width of the screen
- **AMP** and **ENVELOPES**, side by side
- **OUTPUT** and **ROOM**, side by side

Use the scroll bar at the right edge of the screen to access the lower sections.

In addition to knobs, the screen has two boxes:

- **The VOICING box** in the SWARM section opens a list of available voicings. Click the box to display the list. A check mark indicates the current voicing. Click a voicing to select it.
- **The TYPE box** in the FILTER section selects the next filter type each time you click it. After the last type, the selection returns to the first.

A thick outline appears around a box when the mouse pointer is over it.

The OCTAVE knob has a fixed label and five selectable positions, with one tick mark per position. Hover over the knob to read its setting in the title line.

Several labels appear more than once on the screen. The title line shows the full name of each control when you hover over it:

| Label on screen | Name in the title line |
|---|---|
| **FROM** (BLOOM) | BLOOM |
| **TIME** (BLOOM) | BLOOM TIME |
| **DEPTH** (SWAY) | SWAY |
| **RATE** (SWAY) | SWAY RATE |
| **RATE** (PITCH) | VIBRATO RATE |
| **RESO** | RESONANCE |
| **ENV** | FILTER ENV |
| **ATTACK** (FILTER) | FILTER ATTACK |
| **DECAY** (FILTER) | FILTER DECAY |
| **TRACK** | KEY TRACK |
| **VEL** | VELOCITY |
| **SIZE** | ROOM SIZE |
| **DECAY** (ROOM) | ROOM DECAY |

The ATTACK and DECAY knobs in the AMP section are named ATTACK and DECAY.

On the routing screen, the engine's controls are grouped under the tabs SWARM, SPREAD, MOTION, PITCH, FILTER, AMP, OUTPUT and ROOM. The control groupings differ slightly from the sections on the main screen:

- **SWARM** contains VOICES, WAVE, DETUNE and DRIFT (the OSCILLATORS section).
- **SPREAD** contains VOICING, SPREAD, LOCK and SMEAR.
- **MOTION** contains BLOOM, BLOOM TIME, SWAY and SWAY RATE (the BLOOM and SWAY sections).

Swarm2 has no functions for P1 and P2 to trigger.

## SWARM

The SWARM section displays the selected voicing and information about the oscillators. It contains the following parts, from left to right.

| Part | What it does |
|---|---|
| **VOICING** box | Selects the voicing, which determines the notes the oscillators move towards as SPREAD increases. The box shows **FAN**, **OCTAVES**, **FIFTHS**, **MAJOR**, **MINOR**, **SUS**, **SEVENTH**, **MINOR 7**, **MAJOR 9**, **PENTA** or **HARMONICS**. Click it to open the list. The list and the title line use longer names, such as Fan (equal steps), Suspended or Pentatonic. |
| **Waveform picture** | Shows one cycle of the waveform selected by WAVE. |
| **Voice count** | Shows how many oscillators are playing, for example **8 VOICES** or **1 VOICE**. When VOICES is between two whole numbers, the count includes the oscillator playing at partial level. |
| **Status** | Indicates the current state of the swarm using a short label. **AS ONE** appears when all oscillators are on the played note and DETUNE is below 1 cent, or when only one oscillator is playing. **BUZZING** appears when the oscillators are on the played note and detuned. **LOCKED**, **CATCHING** and **FREE** appear when the oscillators are spread and LOCK is at maximum, between maximum and zero, or at zero, respectively. |
| **Swarm picture** | Shows the pitch position of every oscillator. See below. |

### The voicings

Each voicing defines a note for each of the eight oscillators. As VOICES increases, the oscillators are enabled in the order shown. With fewer oscillators, only the first notes in each list are played. The first oscillator always plays the played note (the root), because the leader's pitch does not change.

| Voicing | Places of oscillators 1 to 8 |
|---|---|
| **FAN** | Equal steps above and below the note: the note, 1 step up, 1 step down, 2 up, 2 down, 3 up, 3 down, 4 up. SPREAD sets the size of the step, up to a fifth. |
| **OCTAVES** | Root, octave up, octave down, two octaves up, two octaves down, octave up, octave down, root. The last three repeat earlier notes. |
| **FIFTHS** | Root, fifth, octave, octave down, octave and a fifth, a fourth below the root, two octaves, fifth. |
| **MAJOR** | Root, fifth, octave, major third an octave up, octave down, octave and a fifth, two octaves, major third. |
| **MINOR** | Root, fifth, octave, minor third an octave up, octave down, octave and a fifth, two octaves, minor third. |
| **SUS** | Root, fifth, octave, ninth (a whole tone an octave up), octave down, octave and a fifth, fourth an octave up, fourth. |
| **SEVENTH** | Root, fifth, natural seventh, major third an octave up, octave down, octave, octave and a fifth, natural seventh an octave up. The natural seventh (frequency ratio 7:4) is about a third of a semitone lower than a keyboard's minor seventh. |
| **MINOR 7** | Root, fifth, minor seventh, minor third an octave up, octave down, octave, octave and a fifth, minor third. |
| **MAJOR 9** | Root, fifth, major seventh, major third an octave up, octave down, ninth, octave and a fifth, major third. |
| **PENTA** | Root, fifth, ninth, major third an octave up, major sixth, octave, major sixth an octave up, whole tone. Together, these are the five notes of a major pentatonic scale. |
| **HARMONICS** | The first eight harmonics of the note: root, octave, octave and a fifth, two octaves, two octaves and a major third, two octaves and a fifth, two octaves and a natural seventh, three octaves. |

In the chord voicings, the root, fifth and octave are given priority, and the third closest to the root is assigned to the last oscillator. With VOICES at 3 or below, a MAJOR or MINOR voicing therefore plays only the root, fifth and octave, without a third.

### The swarm picture

The picture displays pitch horizontally over a range of five octaves, from two octaves below the played note to three above it. A solid vertical line marks the played note, and dotted vertical lines mark the octaves above and below it.

Each oscillator has its own row. The rows are ordered by the oscillator's assigned note in the voicing, with the highest note at the top. At zero spread, the dots are aligned vertically at the played note. At maximum spread, each dot is positioned at its assigned note, with progressively higher pitches in the higher rows.

- **A large dot** represents an oscillator playing at full level.
- **A smaller dot** represents an oscillator playing at partial level when VOICES is between two whole numbers.
- **A hollow circle** represents an oscillator disabled by VOICES.
- **The marks under the rows** indicate the notes of the voicing where an oscillator can stop. The wider, taller mark indicates the played note. For FAN, the positions of the marks change with the current step size.

The dot for a detuned oscillator is offset horizontally from its assigned pitch position. The displayed offset is larger than the actual detune to make it visible. When no note is sounding, the picture displays the positions set by the knobs. While a note is sounding, it displays the changing oscillator positions of the most recent note, including the effects of BLOOM, SWAY, SMEAR, DRIFT and vibrato. The dot for a detuned oscillator moves up and down while it sounds, and a dot whose pitch is changing briefly displays its previous positions.

## OSCILLATORS

| Control | What it does |
|---|---|
| **VOICES** | Sets the number of oscillators that play each note, from 1 to 8. The knob is continuous. Between two whole numbers, the last oscillator plays at a reduced level. For example, a setting of 4.5 plays four oscillators at full level and a fifth at half level. The order in which oscillators are added depends on the voicing (see [The voicings](#the-voicings)). The overall level remains constant as the number of oscillators increases. |
| **WAVE** | Sets the waveform of all oscillators. The bottom of the range is a sine wave, the centre is a sawtooth and the top is a square wave. Intermediate settings mix the adjacent waveforms. The title line shows, for example, Sine to saw 40% or Saw to square 70%. The levels are matched across the range to prevent sudden changes in loudness when adjusting the knob. |
| **DETUNE** | Offsets each oscillator from its assigned pitch by a different amount, up to 60 cents in either direction for the most detuned oscillator. A cent is a hundredth of a semitone. The offsets are unevenly distributed to prevent regular patterns of beating between pairs of oscillators. The leader is not detuned. The knob provides finer control near zero. |
| **DRIFT** | Adds slow, random variations to each oscillator's pitch, up to 30 cents in either direction, with a small amount of faster variation. Each oscillator varies independently. The knob provides finer control near zero. |

When DETUNE or DRIFT is above zero, each oscillator starts its waveform cycle at a slightly different random phase on every note. The attack sounds the same each time, but the subsequent beating pattern varies from note to note.

## SPREAD

The SPREAD section controls the distribution of oscillator pitches between the played note and the intervals defined by the voicing.

| Control | What it does |
|---|---|
| **SPREAD** | Sets the pitch distribution of the oscillators. At zero, every oscillator plays the same note. At maximum, each oscillator plays its assigned pitch in the voicing. Each oscillator uses a slightly different response curve, so the oscillators begin to change pitch at different knob positions rather than simultaneously. |
| **LOCK** | Controls how the oscillator pitches change between the played note and their assigned pitches. At maximum (Locked), the oscillators are restricted to notes in the voicing. At zero (Free), their pitches change continuously. The title line shows Locked, Free or a percentage. See below. |
| **SMEAR** | Sets the response time for changes in oscillator pitch, from 4 ms to 1.5 seconds. Each oscillator responds at a slightly different rate. SMEAR also controls how much later the other oscillators reach a new pitch relative to the leader. See below. |

### LOCK

**Locked.** With LOCK at maximum, each oscillator can use only its assigned pitch or pitches assigned to earlier oscillators in the voicing. For example, in MAJOR the fourth oscillator (the major third an octave up) changes from the root to the fifth, then to the octave, and finally to its assigned pitch. The last oscillator (the close major third) has no earlier pitches between the root and its assigned pitch, so it changes pitch in a single step. At every SPREAD setting, the oscillators therefore play notes of the same chord, with narrower or wider spacing between them.

**In between.** Below maximum, an oscillator is held at a pitch in the voicing only within a range around that pitch. Between these ranges, its pitch changes continuously. Lower LOCK settings reduce the width of these ranges and increase the range over which the pitch changes continuously.

**Free.** At zero, the oscillator pitches change continuously from the played note to their assigned pitches. At a middle SPREAD setting, all intervals in the voicing relative to the played note are reduced proportionally. This produces dense, dissonant clusters.

Increasing LOCK also causes the first oscillators to change from the played note at lower SPREAD settings, with the remaining oscillators beginning to change pitch at evenly spaced knob positions. At maximum SPREAD, every oscillator is at its assigned pitch regardless of the LOCK setting.

**LOCK with FAN.** In the FAN voicing, the oscillators are spaced at equal intervals above and below the played note. With LOCK at zero, the interval increases continuously from zero to a fifth. SPREAD provides finer control at low settings, where small intervals produce beating. With LOCK at maximum, only five intervals are available: unison, a minor third, a major third, a fourth and a fifth. Repeated intervals of minor thirds and major thirds form diminished and augmented chords, while repeated fourths and fifths form chords based on those intervals. Semitones, whole tones and tritones are excluded because repeating these intervals produces highly dissonant clusters. The thirds use the same tuning as a keyboard, so repeated thirds reach an exact octave. The fourth and fifth use pure tuning.

### SMEAR

SMEAR smooths changes in oscillator pitch caused by SPREAD adjustments, locked transitions between notes, BLOOM and SWAY. At short settings, locked pitch changes occur immediately. At longer settings, the pitch changes gradually. At the start of a note, the oscillators begin at their assigned pitches without a transition.

When the played pitch changes, for example with GLIDE, connected notes in the Mono or Legato play modes, or a keyboard glissando, the leader reaches the new pitch without an additional delay. The other oscillators reach it slightly later, each with a different delay. The delay of the last oscillator is 60 % of the SMEAR time, limited to 0.15 seconds to keep fast passages playable. This also applies when GLIDE is off. The leader changes to the new pitch immediately, and the other oscillators reach it within the specified delay.

## BLOOM

BLOOM automatically varies the spread at the start of every note without requiring an external modulation signal.

| Control | What it does |
|---|---|
| **FROM** | Sets the initial spread of the oscillators for each note. Left of the centre, the oscillators start closer to the played pitch and increase their spacing until they reach the SPREAD setting. Right of the centre, they start closer to the full voicing and decrease their spacing until they reach the SPREAD setting. Moving the knob further from the centre increases the difference between the initial spread and the SPREAD setting. A small zone around the centre is Off. The title line shows Off, From gathered with a percentage, or From scattered with a percentage. |
| **TIME** | Sets the duration of the bloom, from 30 ms to 8 seconds. The spread changes most quickly at the start and more slowly as it approaches the SPREAD setting. |

The bloom restarts with each new note. In the Legato play mode, a note played while another is held does not restart it.

From gathered works only when SPREAD is above zero because it increases the spread to the SPREAD setting. From scattered works at any SPREAD setting, including zero, where the oscillators start at different pitches and gradually return to unison.

## SWAY

SWAY modulates the spread using a sine wave. All notes share the same modulation signal, which runs continuously and does not restart when new notes are played.

| Control | What it does |
|---|---|
| **DEPTH** | Sets the amount of spread modulation. At maximum, the spread varies by up to half of SPREAD's range above and below the SPREAD setting. The title line shows the knob position as a percentage. The spread is limited to the range between zero and its maximum, so with SPREAD at zero, the oscillator spacing increases only during the positive half of each modulation cycle. |
| **RATE** | Sets the modulation frequency, from 0.03 Hz (a cycle of about half a minute) to 12 Hz. |

## PITCH

| Control | What it does |
|---|---|
| **GLIDE** | Sets the time taken for the oscillators to change gradually to a new note, from 5 ms to 2 seconds. At zero, glide is off. The pitch begins changing immediately and reaches the new pitch exactly at the end of the GLIDE time. In the Poly play mode, each new note starts at the pitch of the previous note and gradually changes to its own pitch. In the Mono and Legato play modes, glide occurs when a note is played while the previous key is still held. |
| **VIBRATO** | Sets the depth of vibrato applied to all oscillators, up to 60 cents in either direction. The vibrato starts about 0.12 seconds after the note begins and gradually reaches full depth over 0.3 seconds. The knob provides finer control near zero. |
| **RATE** | Sets the vibrato rate, from 3 Hz to 9 Hz. |
| **PITCH** | Adjusts the pitch of all oscillators up or down by up to two octaves. The title line shows the offset in semitones. The control is continuous rather than stepped in semitones. When P1 or P2 is routed to PITCH, one volt changes the pitch by one octave. |
| **OCTAVE** | Transposes all oscillators by up to two octaves up or down. The knob has five positions: −2, −1, 0, +1 and +2. |

## FILTER

Each note has its own filter, which is applied to the combined signal from all of that note's oscillators.

| Control | What it does |
|---|---|
| **TYPE** box | Selects the filter type: **LOW** (a 24 dB low-pass filter), **BAND** (a 12 dB band-pass filter, which passes a band of frequencies around the cutoff) or **HIGH** (a 24 dB high-pass filter, which removes frequencies below the cutoff). Click to select the next type. |
| **CUTOFF** | Sets the cutoff frequency, from 20 Hz to 20 kHz. The displayed value is the cutoff frequency for the key C4. TRACK adjusts it for other keys. When P1 or P2 is routed to CUTOFF, one volt changes the cutoff frequency by one octave. |
| **RESO** | Sets the resonance, which creates a peak at the cutoff frequency. Changing the cutoff emphasizes individual partials in the combined oscillator signal. The filter input level is reduced as resonance increases to prevent large changes in output level. The band-pass output level is increased for the same reason. |
| **ENV** | Sets how much the filter envelope changes the cutoff frequency, up to six octaves up (right of the centre) or down (left of the centre). A small zone around the centre is None. The title line shows the amount in octaves. |
| **ATTACK** | Sets the time the filter envelope takes to reach its peak, from 1 ms to 4 seconds. |
| **DECAY** | Sets the time the filter envelope takes to return to zero, from 10 ms to 8 seconds. At the top of the range (Hold), the envelope remains at its peak while the key is held and returns to zero using the AMP RELEASE time after the key is released. |
| **TRACK** | Sets how much the cutoff frequency changes with the played pitch. At zero, the cutoff is the same for every key. At 100 %, the cutoff changes by the same interval as the note. The cutoff follows the leader's pitch, including the effects of GLIDE, PITCH and OCTAVE. |

The filter envelope has no sustain stage. It rises during the ATTACK time and returns to zero during the DECAY time, unless DECAY is set to Hold.

## AMP

| Control | What it does |
|---|---|
| **ATTACK** | Sets the time a note takes to reach full level, from 1 ms to 4 seconds. |
| **DECAY** | Sets the time the note level takes to decrease to the SUSTAIN level, from 10 ms to 8 seconds. |
| **SUSTAIN** | Sets the level of a held note after the decay. At zero, the note ends after the decay. |
| **RELEASE** | Sets the time a note takes to reach zero level after the key is released, from 10 ms to 8 seconds. |
| **VEL** | Sets how much velocity affects each note. At higher settings, notes played with lower velocity are quieter and produce a smaller change in the filter cutoff. At the maximum setting, a note played at the lowest velocity receives half of the filter envelope's cutoff modulation. At zero, every note plays at full level with the full amount of filter envelope modulation. |

## ENVELOPES

The ENVELOPES section has no controls. It displays both envelopes based on the current knob settings. The solid line represents the amplifier envelope, including the attack, decay to the sustain level, held portion and release. The pale dotted line represents the filter envelope, which rises and then returns to zero. When the filter DECAY is set to Hold, the line remains at its peak to the right edge of the display.

## OUTPUT

| Control | What it does |
|---|---|
| **DRIVE** | Applies overdrive to each note after filtering, ranging from mild to heavy distortion. The distorted signal is gradually mixed with the clean signal over the first eighth of the knob's range. At zero, no distortion is applied. The overall loudness remains approximately constant as DRIVE increases. |
| **WIDTH** | Sets the stereo spacing of the oscillators between the left and right outputs. Each oscillator has a fixed stereo position, and WIDTH scales these positions. The leader and the eighth oscillator are always in the centre. At zero, the output is mono. |
| **LEVEL** | Sets the output level. |

## ROOM

The room reverb is applied to the sum of all notes.

| Control | What it does |
|---|---|
| **ROOM** | Sets the amount of reverb. At zero, the output is dry. As ROOM increases, the dry signal level decreases, reaching half its original level at the maximum setting. |
| **SIZE** | Sets the size of the simulated room, from a small chamber to a large hall. |
| **DECAY** | Sets the reverb decay time from 0.8 to 8 seconds, independently of SIZE. |

## Tips

- **Creating a unison sound.** Set SPREAD to zero and raise DETUNE. Increase VOICES to add oscillators and DRIFT to introduce more variation. Raise WIDTH to distribute the oscillators across the stereo field.
- **Playing a chord from one key.** Choose a chord voicing such as MAJOR or MINOR, set LOCK to maximum and increase SPREAD. Each SPREAD setting plays notes from the same chord, so you can use any position of the knob. Lower DETUNE for a cleaner chord, or retain some detuning for a chorus effect.
- **Selecting chord notes with VOICES.** With VOICES at 3, a chord voicing plays only the root, fifth and octave. Increase VOICES to add the higher chord notes, followed by the close third.
- **Gliding between pitches.** With LOCK at maximum, adjusting SPREAD changes the oscillator pitches in steps. Raise SMEAR to make the pitch transitions gradual.
- **Creating dense note clusters.** Set LOCK to zero and SPREAD to a middle setting. Raise LOCK slightly so that the oscillators briefly remain at the pitches of the selected voicing as their pitches change.
- **Creating traditional detuned stacks with FAN.** Select FAN, set LOCK to zero and keep SPREAD low. The oscillators are spaced at equal pitch intervals, producing beating at a rate that increases with SPREAD. With LOCK at maximum and SPREAD at a higher setting, FAN produces stacked thirds, fourths or fifths.
- **Changing the spread of each note.** Set FROM left of centre with SPREAD raised, and set TIME to a few hundred milliseconds or more. Each note begins in unison and gradually transitions to the selected voicing. With FROM right of centre and SPREAD at zero, each note begins with the oscillators at different pitches and gradually transitions to unison.
- **Adding slow pitch variation to pads.** Raise SWAY DEPTH, set RATE to a low value and set SPREAD near the middle of its range so that the modulation can vary in both directions.
- **Creating a bass sound with a chord above it.** Use a voicing such as OCTAVES or FIFTHS and a low cutoff setting with some ENV. Raise DRIVE. Each note is distorted separately, and the voicings are tuned in whole-number ratios, so the added harmonics are consistent with the chord.
- **Useful P1/P2 targets** include SPREAD (with an envelope or a slow CV to increase the pitch spacing between oscillators while playing), PITCH (one volt per octave, for gliding the pitches of all oscillators together), CUTOFF, DETUNE and LOCK.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
