# Fretboard

![The Fretboard engine](../images/engine_fretboard.jpg)

Fretboard simulates an electric bass string, including its contact with the frets. It is designed for slap and pop bass, as well as finger or pick bass played with enough force for the strings to strike the frets. Contact with the frets produces the metallic click of a slap and the rattle of a note played with greater force. A string model without frets cannot reproduce these sounds.

## How it makes sound

Fretboard uses a physical model of a vibrating string, similar to the [Waveguide](./waveguide.md) engine. A wave travels along the string from the bridge to the point where the string is stopped and back. Each round trip takes one period of the note. As the wave travels, the string loses energy, particularly at higher harmonics. This reduces the amplitude and high-frequency content of the note over time.

Fretboard also models contact between the string and the frets. The model tracks the height of the string above each fret between the stopped point and the bridge. When the vibrating string reaches the top of a fret, the fret stops its downward motion and pushes it back. The fret can only block the string and cannot pull it. Each contact produces a short click with high-frequency content. A note played softly may sound clean because the string does not reach the frets. When a note is played with greater force, the string strikes several frets and produces **fret buzz**, the rattling or clanking sound caused by contact with the frets.

The model consists of the following parts:

- **The neck.** Fretboard simulates a bass neck with four strings tuned to E1, A1, D2 and G2, or five strings with an additional low B0. The model assigns each note to a string and a fret in the same way a bass player would select them. The left-hand position on the neck determines which string plays the note (see [POSITION](#left-hand)).
- **The right hand.** The model uses two methods to set the string in motion. In a **pluck**, a finger or pick pulls the string away from the fretboard and releases it. The string moves back towards the fretboard and can strike the frets half a period later. In a **thumb strike**, the thumb hits the string from above, pushes it towards the fretboard and rebounds. The string strikes the frets immediately, producing the click associated with slap bass.
- **Two planes of motion.** A real string vibrates both towards and away from the fretboard (the vertical plane) and parallel to it (the horizontal plane). Fretboard models both types of motion. Only motion in the vertical plane can cause the string to strike the frets. Vibration in the horizontal plane lasts 1.3 times as long as vibration in the vertical plane and does not cause contact with the frets.
- **The pickups.** Two pickups detect the motion of the string at two points along its length. The pickups detect vertical motion at full level and horizontal motion at a reduced level. A low-pass filter after the pickups controls the overall high-frequency content of the sound.
- **The reverb.** Fretboard applies reverb after the pickups. The signal before the reverb is mono. The reverb adds a stereo decay to the sound.

A Fretboard note has no amplitude envelope or filter envelope. The sound changes only as the string loses energy and strikes the frets. When you release a key, the string's damping can increase, causing the note to fade out (see [REL](#left-hand)).

Fretboard handles notes differently depending on the selected mode and the incoming pitch and gate signals. This reproduces the behaviour of a real bass.

- **Poly mode.** Fretboard plays up to 6 notes at once. Each note uses a separate simulated string, even when two notes are assigned to the same string on the neck. When several notes start at the same time, as in a chord, Fretboard plucks the strings 0.5 ms apart.
- **Mono mode.** Fretboard plucks or strikes the string again for each new note. It damps the previous string so that its level decreases by 60 dB in 20 ms, simulating a player stopping the string by hand. The new note starts immediately.
- **Legato mode, and pitch changes while a gate is held.** If you play a new note while the previous key is still held, Fretboard changes the fret without plucking the string again. This simulates a **hammer-on** (a left-hand finger pressing the vibrating string onto a higher fret) or a **pull-off** (a finger lifting off to let a lower fret sound). This behaviour also occurs when the pitch input changes while a gate is held or when you drag across Nori's keyboard. The pitch changes to the new note over about 6 ms. If GLIDE is on, the pitch passes through the intermediate frets. Changing the fret does not produce any additional sound. If the string has already decayed to silence, the new note will not be audible.

## The screen

The screen contains the following elements, from top to bottom:

- **The neck picture.** The picture shows the bass neck from the nut (the left end) to the bridge (the right end), including the frets, strings, left hand, right hand and two pickups. It also indicates the string and fret used by the most recent note and which frets the string has just struck. See [The neck picture](#the-neck-picture) below.
- **Three rows of knobs** arranged in seven sections:
  - **RIGHT HAND** and **PITCH**, side by side
  - **LEFT HAND** and **NECK**, side by side
  - **STRING**, **PICKUPS** and **OUT**, side by side

Use the scroll bar at the right edge of the screen to access the bottom row. The neck picture is for display only and does not respond to clicks or drags.

All of Fretboard's controls are knobs. Four knobs select from a list of options and display the selected option instead of the control name. These are the style knob in RIGHT HAND (for example **SLAP**), the octave knob in PITCH (for example **OCT -2**), the strings knob in NECK (**4 STR** or **5 STR**) and the frets knob in NECK (for example **20 FR**). Adjust these knobs in the same way as any other knob.

Hover over any knob to display its exact value in the title line. The readouts use millimetres for distances on the instrument, percentages of the string length for positions, milliseconds or seconds for times, hertz for brightness and tone, and cents (hundredths of a semitone) for bends and detuning. The readouts for HARDNESS and STRENGTH depend on the selected style (see [RIGHT HAND](#right-hand)).

### The neck picture

The picture shows a front view of the bass neck, with the highest-pitched string at the top, as in bass tablature. It contains the following elements:

- **The fretboard.** A frame shows the fretboard from the nut to the last fret. The frets knob in NECK determines the number of frets shown. The picture shows the frets at their actual positions, with the spacing decreasing towards the bridge. Single dots mark frets 3, 5, 7, 9, 15, 17, 19 and 21, and pairs of dots mark frets 12 and 24, corresponding to the inlays on a real bass. The strings extend past the end of the fretboard to the bridge.
- **The strings.** Four or five horizontal lines represent the strings, depending on the setting of the strings knob in NECK.
- **The note.** After the first note has played, the display uses a thicker line for the string used by the most recent note. If the note is fretted, a dot indicates the left-hand finger position just behind the fret, on the nut side. The display does not show a dot for an open string. When a hammer-on, pull-off or slide changes the fret, the dot moves to the new fret.
- **The fret hits.** When a string strikes a fret, a small block appears at that fret on the row of the most recently played string. The block decreases in size and disappears over about ten screen updates. The display includes fret contacts from all sounding notes. It shows where along the neck the contacts occur and how the number of contacts changes with velocity, STRENGTH and ACTION.
- **The left hand.** A bracket below the fretboard indicates the five frets covered by the left hand, from POSITION to POSITION + 4. When POSITION is set to **Open**, the bracket starts at the nut.
- **The pickups.** Two narrow boxes across the strings indicate the pickup positions, with the labels **A** and **B** below them. When BLEND is turned fully to either side, the display shows the pickup that does not contribute to the sound in a lighter colour.
- **The right hand.** A mark above the strings indicates where the right hand plays the string, as set by POINT. A wedge represents a finger or pick (FINGER, PICK and POP). A block represents the thumb (THUMB). In SLAP, the display shows both marks, with the block at POINT and the wedge slightly closer to the bridge.

## RIGHT HAND

These controls determine how the string is plucked or struck. Changes to these controls take effect on the next note.

| Control | What it does |
|---|---|
| **Style** (label shows **FINGER**, **PICK**, **THUMB**, **POP** or **SLAP**) | Selects how the right hand plays the string. See the table below. |
| **POINT** | Sets the playing position along the string, measured from the bridge, from 4 % to 45 % of the open string's length. This position is fixed on the instrument, so it represents a larger percentage of the sounding string's length when a note is fretted. The pluck position is limited to 50 % of the sounding string's length and the thumb strike position to 60 %. Playing closer to the bridge produces a brighter tone with less low-frequency content. Playing further from the bridge produces a stronger fundamental and fewer high-frequency harmonics. |
| **HARDNESS** | For a pluck (FINGER, PICK and POP), sets the shape of the bend in the string where it is held before release. Low settings simulate a soft fingertip, producing a rounded bend and less high-frequency content in the attack. High settings simulate a hard pick, producing a sharper bend and more high-frequency content in the attack. The readout shows the time it takes for the bend to pass a point on the string, from 2 ms (soft) to 0.03 ms (hard). For a thumb strike (THUMB), this control sets the stiffness of the thumb, from 2 to 200 N/mm. With SLAP, the readout shows both values. |
| **STRENGTH** | Sets the playing strength at full velocity. For a pluck, this is the distance the string is pulled before release, from 0.3 mm to 8 mm, measured on the open string. For a thumb strike, this is the speed of the thumb, from 0.25 to 2 m/s. With SLAP, the readout shows both values. At higher settings, notes are louder and the string strikes more frets. |
| **ANGLE** | Sets the direction of the pluck, from 0 deg (across the fretboard, parallel to it) to 90 deg (directly away from the fretboard). See below. ANGLE has no effect on thumb strikes. |
| **VELOCITY** | Sets how much key velocity reduces the strength of a note. At zero, every note is played at the full STRENGTH setting regardless of velocity. At 100 %, velocity has its full effect on the strength of the note. Notes played at lower velocities are quieter. The string moves less and strikes fewer frets or none. |
| **NOISE** | Adds a short burst of noise at the pluck position to simulate a pick scraping against the string. The noise lasts about 20 ms, and its level depends on the strength of the pluck. The readout shows **Off** at zero. NOISE affects plucks only, not thumb strikes. |

The style knob has five settings. The title line displays the name of the selected setting.

| Style | Readout | What it does |
|---|---|---|
| **FINGER** | Finger | Simulates plucking each note with the soft pad of a finger. The bend in the string is always rounded, with a minimum time of 2.5 ms regardless of the HARDNESS setting. This produces an attack with less high-frequency content. |
| **PICK** | Pick | Simulates plucking each note with the hard edge of a pick. The bend in the string is always sharp, with a maximum time of 0.03 ms, and the pick adds a scrape of noise (NOISE at least 35 %). This produces a brighter attack. |
| **THUMB** | Thumb | Simulates striking each note with the thumb. |
| **POP** | Pop | Every note is plucked. A **pop** is a playing technique in which a finger is placed under the string and pulls it away from the fretboard. When released, the string strikes the frets. The pull distance is 1.3 times the STRENGTH setting, and the pluck angle is at least 76 deg. This causes the string to strike the frets even at low ANGLE settings. |
| **SLAP** | Slap | Notes on the low strings (B, E and A) are struck with the thumb. Notes on the D and G strings are plucked using the pop technique. Slap bass players typically use these techniques on the respective strings. **Slap** refers to striking the string with the side of the thumb so that it hits the frets. |

FINGER, PICK and POP use the same plucking model with different characteristics. FINGER produces a more rounded bend in the string, PICK produces a sharper bend, and POP increases the pull distance and angle. HARDNESS, STRENGTH, ANGLE and NOISE affect all three styles. Increase NOISE to produce more pick noise.

In SLAP, the playing technique depends on the string assigned to each note. The string assignment is determined by the left hand's POSITION (see [LEFT HAND](#left-hand)). A note played on the A string is slapped, while the same note played on the D string is popped.

**How a pluck strikes the frets.** A pluck always pulls the string away from the fretboard. When released, the string moves past its resting position towards the fretboard. If it moves far enough, it strikes the frets. The amount of displacement depends on STRENGTH, velocity and ANGLE. ANGLE determines the amount of motion in each of the two planes. At 90 deg, all motion is in the vertical plane, allowing the string to strike the frets. At lower angles, some motion occurs in the horizontal plane. Vibration in this plane does not cause contact with the frets and takes longer to decay. The vibrations in the two planes have slightly different frequencies (see DETUNE in [STRING](#string)), producing a slow beat. At 0 deg, all motion is in the horizontal plane and the string never touches the frets.

**How a thumb strike works.** The thumb is modelled as a small mass attached to a spring. It moves down onto the string, pushes it towards the fretboard and rebounds. The string strikes the frets immediately. STRENGTH sets the speed of the thumb, and HARDNESS sets the stiffness of the spring.

**How velocity makes the string strike the frets.** Velocity scales the pull distance of a pluck and the speed of a thumb strike according to the VELOCITY setting. At low velocity, the string vibrates with a small amplitude and may not strike the frets. This produces a tone with less high-frequency content and fret noise. At high velocity, the string vibrates with a larger amplitude and strikes the frets, often making contact with several of them. This produces a brighter attack with more fret noise. On Nori's keyboard, click near the front edge of a key for a high-velocity note and near the back for a low-velocity note. If you use a sequencer or MIDI interface, patch its velocity output into **VEL**.

## PITCH

| Control | What it does |
|---|---|
| **Octave** (label shows **OCT -2**, **OCT -1** or **OCT 0**) | Transposes notes down by two octaves, down by one octave or leaves them unchanged, allowing notes to be played in the range of a bass. The title line shows **-2**, **-1** or **0**. Nori's keyboard covers C3 to C5. At OCT -2, it plays C1 to C3, and at OCT -1, it plays C2 to C4. |
| **PITCH** | Changes the pitch by up to 24 semitones in either direction. The centre position is zero. The readout shows the offset in semitones, for example `+0.00 st`. PITCH simulates a change in string tension. The left hand remains on the same fret, and the note's level and fret positions remain unchanged. Changes to PITCH are smoothed over a few milliseconds, allowing the control to be used for vibrato. |

## LEFT HAND

These controls determine where the left hand plays on the neck, how the pitch changes and how notes are damped.

| Control | What it does |
|---|---|
| **POSITION** | Sets the fret position of the left hand's first finger, from **Open** to **Fret 12**. The hand covers the selected fret and the four frets above it. Each note is assigned to a string on which the required fret is within the hand's range. If the note cannot be played within that range on any string, it is assigned to the string on which the required fret is closest to the range. See below. Changes take effect on the next note. |
| **GLIDE** | When a note is tied (Legato mode) or the pitch changes while a gate is held, the pitch changes in semitone steps through the intermediate frets to simulate a slide on a fretted bass. GLIDE sets the duration of the slide, from 10 ms to 2 seconds. At zero, the readout shows **Off**, and the pitch changes to the new fret in about 6 ms. GLIDE does not affect pitch changes of up to 0.7 semitones. |
| **BEND** | Sets the initial pitch of each note above or below the pitch of its key. The pitch then gradually changes to the key's pitch. The centre position disables the bend, and the readout shows **Off**. Turning the knob to the right starts the note below the key's pitch and bends it upwards. Turning it to the left starts the note above the key's pitch and bends it downwards. The range is up to 200 cents (two semitones) in either direction, with finer adjustment near the centre. The readout shows the amount, for example `+50 cents`. |
| **TIME** | Sets the time required for the bend to reach the key's pitch, from 10 ms to 1 second. The pitch changes smoothly and more slowly as it approaches the key's pitch. TIME has no effect when BEND is off. |
| **MUTE** | Simulates a hand resting on the strings. MUTE shortens the decay and reduces the high-frequency content of the note while it sounds. At 100 %, the decay time is 1/50 of DECAY and the brightness is about a quarter of the BRIGHT setting. This produces a **dead note**, a short, percussive sound used between notes in slap playing. Low settings produce a slightly muted note with a shorter decay. |
| **REL** | Sets how quickly the note decays after you release the key, from 20 ms to 20 seconds. REL applies only when its setting is shorter than the string's decay time. Otherwise, the string continues to decay at its normal rate after the key is released. Short settings stop each note when the key is released, simulating a bass player lifting the left-hand finger. |

**Choosing strings with POSITION.** Most notes can be played on more than one string of a bass. POSITION determines which string Fretboard uses by simulating the position of the bass player's left hand. With POSITION at **Open**, the hand covers the open strings and frets 1 to 4, so A1 is played on the open A string. With POSITION at **Fret 5**, the hand covers frets 5 to 9, so the same A1 is played at the fifth fret of the E string. The choice of string affects the sound in several ways.

- Playing the same note on a thicker string at a higher fret reduces the sounding length of the string. This produces a tone with less high-frequency content and a shorter decay.
- The string can strike the frets between the stopped fret and the bridge. More frets are available for contact when a note is played at a low fret than at a high fret.
- In SLAP, notes on the B, E and A strings are slapped, and notes on the D and G strings are popped.

Notes below the lowest open string are played by tuning down the lowest string. Notes above the last fret of the G string are played on the G string beyond the end of the fretboard. To play notes below E1 on a fretted string, select **5 STR** in NECK.

## NECK

These controls set the number of strings and frets and the distance between the strings and the frets. ACTION, RELIEF, STRENGTH and velocity determine how easily the string strikes the frets.

| Control | What it does |
|---|---|
| **Strings** (label shows **4 STR** or **5 STR**) | Selects a four-string bass (E A D G) or a five-string bass with an additional low B string. The title line shows **4 strings** or **5 strings**. Changes take effect from the next note. |
| **Frets** (label shows **20 FR**, **21 FR** or **24 FR**) | Sets the number of frets on the fretboard to 20, 21 or 24. The title line shows, for example, `20 frets`. Increasing the number of frets allows higher notes to be played on a fret and gives the string more frets to strike near the bridge. |
| **ACTION** | Sets the height of the open string above the 12th fret, from 1 mm to 4 mm. At low settings, the string strikes the frets even when moderately soft notes are played. At high settings, the string strikes the frets only when the hardest notes are played. A stopped string is always close to the next higher fret (about 0.2 mm at the default ACTION setting), so fretted notes produce fret buzz more easily than open strings. |
| **RELIEF** | Sets the curvature of the neck, from 0 mm (a straight neck) to 0.8 mm. Increasing the curvature lowers the frets in the middle of the neck relative to a straight line. This increases the distance between the string and those frets. |
| **CONTACT** | Sets how much of the string's rebound is lost when it strikes a fret, from 0 % to 50 %. At zero, the fret behaves like hard metal and the string rebounds without loss. At higher settings, the fret absorbs more of the impact, reducing the rebound. This control has little effect on the sound of fret contact. |

When you change ACTION, RELIEF or the number of frets while a note is playing, the fret heights change gradually over 10 ms to prevent clicks.

## STRING

These controls determine how long the string vibrates, how its tone changes as the sound decays, and how its two planes of motion interact.

| Control | What it does |
|---|---|
| **DECAY** | Sets the time it takes for the low harmonics of the open E string to decrease in level by 60 dB (to near silence), from 0.1 to 20 seconds. This is the main control for the duration of a note while the key is held. |
| **KEY** | Reduces the decay time as the note pitch increases. At 100 %, the decay time halves for each octave above E1 and doubles for each octave below E1 (notes on the low B string). At zero, all notes have the same decay time. KEY depends on the pitch of the note, regardless of which string is used. |
| **BRIGHT** | Controls the decay time of the higher harmonics by setting a frequency from 300 Hz to 12 kHz. A harmonic at the selected frequency has half the decay time set by DECAY. Harmonics above this frequency decay faster. At low settings, the higher harmonics decay quickly, producing a dull tone. At high settings, the higher harmonics decay more slowly, producing a bright tone. |
| **STIFF** | Simulates the stiffness of a thick metal string. String stiffness raises the pitch of the higher harmonics slightly. The effect is greater for notes played higher up the neck because the vibrating length of the string is shorter. At 50 %, the stiffness matches that of a measured bass G string. At zero, the readout shows **Off** and the harmonics are exactly in tune. |
| **DETUNE** | Sets the pitch difference between the string's two planes of motion, from 0 to 20 cents, with finer adjustment near zero. The pitch of one plane is increased by half the selected amount, and the pitch of the other is decreased by the same amount. The average pitch remains unchanged. This produces a slow beat as the note decays. DETUNE affects only plucked notes with an ANGLE greater than 0 deg and less than 90 deg, because only these notes use both planes of motion. |

## PICKUPS

The pickups detect string motion at two points along the string. As with POINT, the pickup positions are fixed on the instrument and are measured from the bridge as a proportion of the open string length. When a note is fretted, the vibrating length of the string is shorter, so the distance from the bridge to each pickup represents a larger proportion of that length.

| Control | What it does |
|---|---|
| **A** | Sets the position of pickup A, from 2 % to 40 % of the open string length, measured from the bridge. |
| **B** | Sets the position of pickup B over the same range. |
| **BLEND** | Sets the balance between the two pickups. At the fully left position, only pickup A is heard and the readout shows **A**. At the fully right position, only pickup B is heard and the readout shows **B**. At intermediate settings, the signals from both pickups are mixed. The readout shows the proportion of each signal, for example `A 50 : B 50`. |
| **TONE** | Sets the cutoff frequency of a low-pass filter after the pickups, from 300 Hz to 12 kHz. The readout shows the frequency at which the filter reduces the level by 3 dB. Lower settings reduce the high-frequency content of the attack and fret contact clicks, producing a darker tone. Higher settings preserve the high-frequency content of the attack and fret noise. |

A pickup detects string motion at a single point. It does not detect harmonics that have a node (a point where the string does not move) at the pickup position. A pickup close to the bridge emphasises the higher harmonics and produces less low-frequency content. A pickup further from the bridge produces a stronger fundamental. Mixing the signals from both pickups combines their frequency responses.

If you adjust a pickup position while a note is playing, the position changes gradually to prevent zipper noise.

## OUT

| Control | What it does |
|---|---|
| **REVERB** | Sets the amount of reverb. At zero, the reverb is off. Increasing REVERB also slightly reduces the level of the direct sound. At 100 %, the direct sound is at half its original level. |
| **LEVEL** | Sets the output level. |

The output level varies considerably depending on how the string is played. A hard pop is about 15 dB louder than a soft finger note. Sounds that use hard slaps and pops therefore require a much lower LEVEL setting than soft finger sounds. With LEVEL at 100 %, Nori's output limiter applies substantial limiting to hard pops.

## Modulating with P1 and P2

Every control on the screen can be assigned as a modulation target for P1 and P2. Fretboard has no functions, so there are no trigger targets.

- **PITCH** uses a scale of 1 V per octave. The modulation is added to the pitch set by the knob.
- **NOISE**, **POSITION**, **GLIDE**, **MUTE** and **LEVEL** are unipolar (0 V to 10 V). All other controls are bipolar.
- Modulating the style, octave, strings or frets knob selects one of its available options. Changes to the style, the strings and the right-hand controls take effect from the next note. Modulating these controls does not affect the note currently playing.

## Tips

- **Start with velocity.** Fretboard produces more realistic results when velocity varies between notes. Set VELOCITY to a high value and play notes at different velocities. Check where the string contacts the frets in the neck picture. Soft notes should make contact with few or no frets, while accented notes should make contact with several.
- **Set the amount of fret buzz with ACTION.** If every note produces fret buzz, raise ACTION. If even hard notes produce no fret buzz, lower ACTION or raise STRENGTH. Use RELIEF to make finer adjustments to the distance between the string and the frets in the middle of the neck.
- **Slap lines.** Select SLAP and adjust POSITION so that root notes are played on the E and A strings, and octaves and higher notes are played on the D and G strings. This plays the root notes with thumb slaps and the higher notes with pops. A common pattern consists of a slapped root note followed by a popped octave.
- **Dead notes.** Assign MUTE to P1 and send a high voltage to P1 for notes that should be dead. A MUTE setting of 100 % produces a short, percussive sound on any note. Use this setting for dead notes between slapped and popped notes.
- **Finger bass.** Select FINGER, lower HARDNESS, set ANGLE between about 45 deg and 90 deg and turn NOISE off. Set POINT closer to the middle of its range and lower TONE to reduce the higher frequencies. For a smoother sound with more beating between the two planes of motion, use a lower ANGLE and set DETUNE to a small value.
- **Pick bass.** Select PICK, raise HARDNESS and increase NOISE slightly to simulate the scraping sound of the pick. Set POINT and the pickup positions closer to the bridge to increase the high-frequency content of the attack.
- **Staccato playing.** Set REL to a short time so that each note stops when you release the key. Increase MUTE slightly to produce a shorter, more damped note.
- **Hammer-ons, pull-offs and slides.** Select Legato in the right-click menu. Hold one key and play another to change the fret without plucking the string again. Adjust GLIDE to slide through the intermediate frets. You can also change the fret without plucking the string again by dragging across Nori's keyboard.
- **Low notes.** At OCT -2 with 4 STR, the lowest keys of Nori's keyboard are below the pitch of the open E string. These notes are played on the E string by lowering its tuning. Select 5 STR to play these notes on the low B string instead.
- **Suggested P1/P2 targets** include MUTE for dead notes, POINT and TONE for changes in tone between notes, STRENGTH for changes in the force applied to the string, and PITCH for vibrato.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
