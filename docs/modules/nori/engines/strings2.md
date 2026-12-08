# Strings2

![The Strings2 engine](../images/engine_strings2.jpg)

Strings2 is a physical model of the bowed string family, which includes the violin, viola, cello and double bass. Each note can be played by a single player or a section of up to eight players. The strings can be bowed, plucked with the finger (**pizzicato**) or struck with the wooden stick of the bow (**col legno**). Strings2 can be used for solo string lines, string sections, slow string pads, short detached notes, tremolo effects and pizzicato basses.

## How it makes sound

When a violinist draws the bow across a string, the bow hair grips the string, pulls it along, releases it and grips it again once per cycle. This produces a bright, buzzy waveform similar to a sawtooth. Strings2 begins each bowed note with the string already vibrating in this pattern, producing a clean sound from the first cycle, as with a skilled player. The model also simulates the following aspects of string playing:

- **The bow.** The speed of the bow determines the loudness. Increasing the bow pressure or loudness makes the tone brighter. The position of the bow on the string determines the balance of the harmonics. Bowing near the bridge produces a thin, glassy tone, while bowing over the fingerboard produces a softer tone with fewer upper harmonics.
- **The hair.** Rosin on the bow hair produces a quiet hiss that varies with each cycle of the string's vibration. It also introduces slight variations between cycles, as on a real instrument.
- **The left hand.** Vibrato (a periodic variation in pitch produced by rocking the finger on the string) begins after a short delay and varies slightly over time. The pitch and level also vary slowly, and the model allows the finger to slide between notes.
- **The stroke.** Each note has an attack, an optional initial accent, a length and a release. The tremolo function simulates rapid alternating bow strokes.
- **The section.** When multiple players play the same note, each player has a separate string model with slightly different tuning, vibrato, start time and stereo position.

A plucked string uses the same string model with a pulse-shaped waveform. The higher harmonics decay faster than the lower harmonics. A struck string uses a shorter, less bright version of the plucked sound, with the percussive sound of the wooden stick striking the string.

The string signals pass through the **body** model, which uses a set of resonances based on the wooden body of a violin, viola, cello or double bass. These resonances shape the tone of every note. Vibrato also produces variations in tone as the harmonics move through the body's resonant frequencies. The left and right outputs use slightly different versions of the body model to produce stereo width. The instrument's four **open strings** (the strings not being played) also resonate with notes that share their harmonics. These resonances continue briefly after a note ends.

When you play a chord, Strings2 reduces the overall level slightly so that the chord is not much louder than a single note. This level adjustment does not apply when playing a single note. The combined signal then passes through a reverb (the **room**).

Strings2 can play up to 8 notes simultaneously, with up to 8 players per note.

## The screen

The screen is divided into sections, each with a heading bar. From top to bottom, the sections are:

- **INSTRUMENT**
- **BOW**
- **STROKE** and **TREMOLO**, side by side
- **LEFT HAND**
- **SECTION**
- **BODY** and **ROOM**, side by side

Use the scroll bar at the right edge of the screen to access the lower sections.

The INSTRUMENT section contains two **rows of keys**. Click a key to select it. The selected key has a thick outline. All other controls on the screen are knobs. The **OCTAVE** knob has five fixed positions. Its label always reads OCTAVE, and the title line displays the selected octave.

Hover over a control to see its exact value in the title line. The readout uses the following units:

- Milliseconds or seconds for ATTACK, LENGTH, RELEASE, DELAY, GLIDE, TIMING and the room's DECAY.
- Hertz for the tremolo SPEED and the vibrato RATE.
- Cents (hundredths of a semitone) for VIBRATO and TUNING, and semitones for BEND and the body's SIZE.
- Decibels for TONE.
- Percentages for the other knobs. The PRESSURE readout also displays ROUGH above 80 %. The POSITION readout also displays the playing position (SUL TASTO, ORDINARIO or SUL PONT.).

Some controls behave differently depending on the selected stroke:

- **ROSIN** and **TREMOLO** affect only bowed notes.
- **ATTACK**, **PRESSURE**, **POSITION** and **LENGTH** behave differently for plucked and struck notes. These differences are explained in the description of each control.

On the routing screen, the engine's controls are grouped under the tabs INSTRUMENT, BOW, STROKE, LEFT HAND, SECTION, BODY and ROOM. The two tremolo knobs appear under STROKE as Tremolo and Tremolo speed. The room's knobs and LEVEL appear under ROOM. Strings2 has no trigger functions.

## INSTRUMENT

This section selects the instrument and playing technique. It also displays a picture of the string and two lines of text describing the current playing technique.

| Control | What it does |
|---|---|
| **Instrument keys** (**VIOLIN**, **VIOLA**, **CELLO**, **BASS**, **FULL**) | Select the instrument body, its four open strings and the tonal characteristics of the bow hiss. The selected instrument does not restrict the range of notes. Any note can be played using any body. **FULL** selects the body according to the pitch of each note, as described below. |
| **Stroke keys** (**BOWED**, **PLUCKED**, **STRUCK**) | Select how the string is played. **BOWED** selects normal bowing (arco). **PLUCKED** selects pizzicato, in which the player plucks the string with a finger. **STRUCK** selects col legno, in which the player strikes the string with the wooden stick of the bow, producing a short, percussive note with the sound of the wooden stick striking the string. |

When you hover over a key, the title line displays the full name of the selected option, for example `STROKE STRUCK (COL LEGNO)` or `INSTRUMENT FULL (BY KEY)`.

### FULL

With **FULL** selected, each note uses the body of the instrument that would normally play a note of that pitch. From the lowest to the highest pitches, the bodies are double bass, cello, viola and violin. The transitions occur around E♭2, F♯3 and F4. Each transition takes place over half an octave to produce a gradual change in tone rather than an abrupt change at a single key. The body is selected according to the sounding pitch, so OCTAVE, BEND and glides also affect which body a note uses.

FULL also positions notes in the stereo field according to an orchestral seating arrangement, with higher notes towards the left and lower notes towards the right. The section players for each note are grouped more closely around that note's stereo position. WIDTH controls the overall stereo spread.

### The text lines

The two lines of text below the keys describe the current playing technique:

- **The first line** displays **PIZZICATO** for PLUCKED and **COL LEGNO** for STRUCK. For BOWED, it displays **ARCO, SUL TASTO** (POSITION below 30 %, the bow over the fingerboard), **ARCO, ORDINARIO** (the normal bowing position) or **ARCO, SUL PONTICELLO** (POSITION above 70 %, the bow close to the bridge).
- **The second line** displays **SOLO** for a single player or **SECTION OF** followed by the number of players, for example `SECTION OF 4`.

Both lines update in response to P1/P2 modulation of POSITION and PLAYERS.

### The string picture

The picture on the right shows a single string viewed from above, with the nut on the left and the bridge on the right.

- **Bowed.** The bow is shown as a vertical stick across the string. Its horizontal position is determined by POSITION. The displayed distance from the bridge is exaggerated to make changes in position easier to see. The stick becomes thicker as PRESSURE increases. During a bowed note, the stick moves up and down. The string is shown as two straight lines that meet at a point, which moves around a pale outline. The animation shows the actual motion of a bowed string at a reduced speed.
- **Plucked.** A finger is shown above the string at the plucking point. While a note sounds, the string vibrates in a triangular shape with its apex at the plucking point.
- **Struck.** The wooden stick is shown at an angle above the string.

The amplitude of the displayed movement depends on the level of the most recently played note. When no note is playing, the string is shown as a straight line. The picture also updates in response to P1/P2 modulation of POSITION and PRESSURE.

## BOW

| Control | What it does |
|---|---|
| **BOW** | Sets the dynamic, from soft to loud. This setting represents the speed of the bow. Increasing it makes the tone brighter. At zero, the bow does not move and bowed notes are silent. For plucked and struck notes, BOW sets how hard the string is plucked or struck. A harder pluck produces a louder, brighter note that begins at a slightly higher pitch before settling to the intended pitch. BOW is the main control for expression. See [Tips](#tips). |
| **PRESSURE** | Sets how hard the bow hair presses against the string. Low settings produce a light, airy tone with more audible hiss (**flautando**). Higher settings produce a fuller, brighter tone. Above 80 %, excessive bow pressure makes the tone rough and uneven. The title line displays the word ROUGH in this range. For plucked and struck notes, PRESSURE sets the hardness of the finger or stick. Higher settings produce a brighter tone. |
| **POSITION** | Sets the point where the bow contacts the string. Low settings place the bow over the fingerboard (**sul tasto**), producing a soft tone with fewer upper harmonics. The middle setting corresponds to the normal bowing position (**ordinario**). High settings place the bow close to the bridge (**sul ponticello**), producing a thin, glassy tone with a weaker fundamental. Strings2 increases the level near the bridge to compensate. For plucked and struck notes, POSITION sets the plucking point. Higher settings move this point closer to the bridge and produce a brighter tone. |
| **ROSIN** | Sets the amount of hiss from the bow hair and the degree of variation in the string's motion between cycles. The hiss varies with the bow's motion and the vibration of the string, making it part of the instrument's tone. At zero, there is no added rosin effect. ROSIN has no effect on plucked and struck notes. |
| **VEL** | Sets how much the velocity of each note affects the dynamic, attack and accent. At higher settings, lower-velocity notes are quieter, have fewer upper harmonics, take slightly longer to reach full level, and have a less pronounced accent and less sharp attack. At zero, every note plays at the dynamic set by BOW, regardless of velocity. |

## STROKE

| Control | What it does |
|---|---|
| **ATTACK** | Sets the time the bow takes to reach full speed, from 3 milliseconds to 1.5 seconds. Short settings produce a quick attack. Long settings produce a gradual increase in level. As on real instruments, low notes take longer to reach their full level than high notes. The actual attack time is longer than the displayed value for notes below middle C and shorter for notes above it. For plucked and struck notes, ATTACK controls the softness of the finger contact. Low settings simulate a hard fingernail and produce a brighter tone, while high settings simulate the soft flesh of the finger and produce a darker tone. The title line still displays a time in this case. |
| **ACCENT** | Temporarily increases the level at the start of each stroke. At the maximum setting, the initial level is up to about twice the normal level. Bowed notes also become brighter. Strongly accented notes start a few cents flat, simulating the effect of increased bow pressure on a string. The accent fades over about 75 milliseconds. Use this control for accented and hammered bow strokes (**marcato**, **martelé**). |
| **BITE** | Adds a brief burst of noise at the start of each note, simulating the friction of the rosin against the string. At zero, notes start without this additional noise. Above 50 %, bowed notes have an audible scratching sound at the start. Struck notes always include the sound of the stick hitting the string, and BITE increases its level. |
| **LENGTH** | Sets how long the bow stays on the string, from 30 milliseconds to 3 seconds. Short settings produce short, detached notes (**staccato**, **spiccato**). At the maximum setting, the title line shows WHOLE GATE and the bow stays on the string for as long as the note is held. If you release the note before the LENGTH time has elapsed, the bow leaves the string when you release it. For plucked and struck notes, LENGTH sets how long the string vibrates. At WHOLE GATE, a plucked string vibrates for about 4 seconds at middle C. Low notes have a longer decay than high notes. Struck notes have a decay time of about a fifth of that of plucked notes. |
| **RELEASE** | Sets how long the string and body continue to resonate after the bow leaves the string, from 30 milliseconds to 4 seconds. Low notes have a longer decay than high notes. The tone becomes darker as the string vibration decays. For plucked and struck notes, releasing the note reduces the remaining decay time to the RELEASE setting if the string would otherwise vibrate for longer. |

## TREMOLO

Tremolo simulates rapid back-and-forth bowing on a single note. The level decreases briefly at each change of bow direction. Tremolo affects only bowed notes.

| Control | What it does |
|---|---|
| **DEPTH** | Sets how much the level decreases at each change of bow direction. At zero, tremolo is off. At high settings, individual strokes are clearly audible, and bow noise increases at each change of direction. |
| **SPEED** | Sets the number of bow strokes per second, from 5 to 20 Hz. |

When playing as a section, each player has a slightly different tremolo rate and starting phase, as in a real string section.

## LEFT HAND

| Control | What it does |
|---|---|
| **VIBRATO** | Sets the depth of vibrato, up to 50 cents above and below the note. At zero, there is no vibrato. Vibrato also makes the tone slightly fuller as it begins and varies how the harmonics interact with the body's resonances. In a section, the vibrato depth varies slightly between players. |
| **RATE** | Sets the vibrato rate, from 3.5 to 8.5 Hz. The rate varies slightly between players and changes slightly over time. |
| **DELAY** | Sets the time between the start of a note and the onset of vibrato, up to 1.2 seconds. The vibrato depth then increases gradually. Longer delays also increase the fade-in time. |
| **GLIDE** | Produces a gradual pitch transition between notes, simulating the movement of the finger along the string. The range is 2 milliseconds to 1 second. At zero, the title line shows OFF and notes change pitch immediately. GLIDE also applies in Poly mode, where each new note transitions from the pitch of the most recently played note. |
| **BEND** | Adjusts the pitch of all notes by up to two semitones up or down. The centre position is zero. |
| **OCTAVE** | Transposes the strings by −2, −1, 0, +1 or +2 octaves. The knob has five fixed positions, and the title line shows the selected value. When a single instrument is selected, transposition does not change the instrument body. When FULL is selected, transposition can change which instrument body is used for a note, because the body is selected according to the sounding pitch. |

## SECTION

The SECTION controls determine how many players play each note and how closely their performances match. On the right of the section, eight seat indicators arranged in an arc show the status of each player:

- A **filled** seat indicates an active player.
- A **pale filled seat with an outline** indicates a player whose level is fading in because PLAYERS is between two whole numbers.
- An **empty outline** indicates an unused seat.

A single player occupies the centre position. Additional players are positioned in pairs on either side to keep the section centred.

| Control | What it does |
|---|---|
| **PLAYERS** | Sets the number of players on each note, from one to eight. The knob adjusts continuously. Between whole numbers, the level of the next player increases gradually. The title line shows SOLO for one player or the number of players with one decimal place, for example `3.5`. Increasing the number of players produces a fuller sound and a wider stereo image without increasing the overall level. |
| **TUNING** | Sets the differences in pitch between players. The first player is always exactly in tune. The other players are tuned above or below the note, with a maximum deviation of up to 20 cents in either direction. Each player has a consistent tendency to play sharp or flat, with a small additional variation on each note. Low settings produce a section with closely matched tuning. High settings produce greater pitch differences and a more pronounced chorus effect. TUNING has no effect with a single player. |
| **TIMING** | Sets the differences in note start times between players. At zero, all players start simultaneously. Higher settings increase the differences in timing, with the last player starting up to 70 milliseconds late. The first player always starts on time. The players also stop at slightly different times when the note ends. |
| **WIDTH** | Sets the stereo separation between players and the differences between the left and right versions of the instrument body. At zero, the output is mono. Higher settings produce a wider stereo image, even with a single player, because of the differences between the left and right bodies. |
| **HUMAN** | Sets the amount of variation used to simulate human playing. Higher settings introduce gradual variations in pitch and level, cause notes to start a few cents out of tune before settling to the correct pitch, and vary the attack, brightness and accent between strokes. At zero, these variations are disabled. |

## BODY

| Control | What it does |
|---|---|
| **SIZE** | Shifts the body's resonant frequencies down to simulate a larger body or up to simulate a smaller body, by up to 7 semitones, or a fifth. The centre position corresponds to the instrument's normal size. Lower settings produce lower resonances and a darker tone. Higher settings simulate a smaller body with a lighter tone. SIZE does not change the pitch of the notes. |
| **TONE** | Adjusts the tonal balance by up to 9 dB around a centre frequency of about 900 Hz, producing a darker or brighter tone. The centre position is neutral. TONE keeps the overall loudness approximately constant. |
| **MUTE** | Simulates a mute clipped onto the bridge (**con sordino**). Higher settings reduce the upper frequencies, producing a softer, more muted tone. At zero, there is no mute. |
| **RING** | Sets the amount of sympathetic vibration in the instrument's open strings. When a played note shares harmonics with an open string, that string vibrates and continues to resonate after the note ends. This adds resonance after short notes and increases the resonance of notes that share harmonics with the open strings. The open strings are tuned to the instrument: G, D, A, E for the violin; C, G, D, A for the viola and cello; and E, A, D, G for the double bass. At zero, the open strings are silent. |

## ROOM

| Control | What it does |
|---|---|
| **ROOM** | Sets the amount of reverb. At zero, the sound is dry. As ROOM increases, the level of the direct sound gradually decreases, reaching half its original level at the maximum setting. |
| **SIZE** | Sets the size of the simulated room, from a small chamber to a concert hall. |
| **DECAY** | Sets the reverb decay time, from 0.8 to 8 seconds, independently of the room size. |
| **LEVEL** | Sets the output level. |

## Tips

- **Use BOW for expression.** BOW controls the loudness and brightness of the tone together, simulating changes in bow speed. Route a slow envelope, an expression pedal or a MIDI controller CV to BOW through P1 to increase and decrease the level of held notes. BOW is a unipolar control, so 0 to 10 V adds up to the full control range to the knob's setting. Turn the BOW knob down to allow for the additional modulation.
- **Play in Legato mode for slurred phrases.** In Legato mode, playing a bowed note while another note is held changes the pitch without starting a new bow stroke. This simulates playing several notes in a single bow stroke. The vibrato depth decreases briefly during the transition to the new note. Raise GLIDE for an audible pitch transition between notes. A slur occurs only while the bow remains on the string. If the bow has already left the string because of a short LENGTH setting, the next note starts a new stroke. Plucked and struck notes are always played as new notes.
- **Mono mode changes the bow on every note.** In Mono mode, playing a new bowed note while the string is still sounding reverses the bow direction. The level decreases briefly rather than restarting from silence.
- **Use velocity.** Raise VEL so that softer key presses produce quieter, darker notes with a gentler attack. Combine VEL with ACCENT and BITE so that harder key presses produce a stronger attack.
- **For short, detached notes,** set LENGTH to between about 100 and 300 milliseconds, use a short ATTACK setting, and add some ACCENT. Raise BITE for a more percussive attack.
- **For slow string pads,** raise PLAYERS, use a long ATTACK setting, raise RELEASE, ROOM and DECAY, and lower BITE and ACCENT. A longer vibrato DELAY allows each note to begin without vibrato before the vibrato gradually increases.
- **For a section sound,** raise PLAYERS and use TUNING and TIMING to adjust the pitch and timing differences between players. Low settings for both controls simulate a well-rehearsed section. Higher settings produce greater timing differences and a more pronounced chorus effect. Raise WIDTH to increase the stereo separation between players.
- **Change the tone with POSITION and PRESSURE before using TONE.** Move POSITION towards the bridge for a thin tone with prominent high frequencies and towards the fingerboard for a soft, flute-like tone. Lower PRESSURE for a tone with more bow noise. Route a slow LFO to POSITION for a gradual change between sul tasto and sul ponticello.
- **For tremolo,** raise the tremolo DEPTH and use a high SPEED setting. Route an envelope to DEPTH to vary the amount of tremolo during a held note.
- **For a pizzicato bass,** select BASS or CELLO and PLUCKED. Use LENGTH to set the decay time of each note, and lower ATTACK for a brighter, more pronounced plucking sound.
- **Try FULL for parts that cover a wide range.** Each note uses the body of the instrument appropriate to its pitch. The notes are positioned across the stereo field to simulate the arrangement of instruments in an orchestra.
- **Suggested P1/P2 targets** include BOW for dynamics, BEND for pitch bends, POSITION and PRESSURE for tone changes, VIBRATO for expressive vibrato, the tremolo DEPTH, and PLAYERS to vary the number of players from a solo instrument to a section. You can also route a control voltage to the Stroke control to switch between bowed, plucked and struck playing.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
