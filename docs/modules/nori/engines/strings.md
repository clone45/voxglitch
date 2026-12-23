# Strings

![The Strings engine](../images/engine_strings.jpg)

Strings is a physical model of the bowed string family, which includes the violin, viola, cello and double bass. Each note can be played by a single player or a section of up to eight players. The strings can be bowed, plucked with the finger (**pizzicato**) or struck with the wooden stick of the bow (**col legno**). Strings can be used for solo string lines, string sections, slow string pads, short detached notes, tremolo effects and pizzicato basses.

## How it makes sound

When a violinist draws the bow across a string, the bow hair grips the string, pulls it along, releases it and grips it again once per cycle. This produces a bright, buzzy waveform similar to a sawtooth. Strings begins each bowed note with the string already vibrating in this pattern, producing a clean sound from the first cycle, as with a skilled player. The model also simulates the following aspects of string playing:

- **The bow.** The speed of the bow determines the loudness. Increasing the bow pressure or loudness makes the tone brighter. The position of the bow on the string determines the balance of the harmonics. Bowing near the bridge produces a thin, glassy tone, while bowing over the fingerboard produces a softer tone with fewer upper harmonics.
- **The hair.** Rosin on the bow hair produces a quiet hiss that varies with each cycle of the string's vibration. It also introduces slight variations between cycles, as on a real instrument.
- **The left hand.** Vibrato (a periodic variation in pitch produced by rocking the finger on the string) begins after a short delay and varies slightly over time. The pitch and level also vary slowly, and the model allows the finger to slide between notes.
- **The stroke.** Each note has an attack, an optional initial accent, a length and a release. The tremolo function simulates rapid alternating bow strokes.
- **The section.** When multiple players play the same note, each player has a separate string model with slightly different tuning, vibrato, start time and stereo position.

A plucked string uses the same string model with a pulse-shaped waveform. The higher harmonics decay faster than the lower harmonics. A struck string uses a shorter, less bright version of the plucked sound, with the percussive sound of the wooden stick striking the string.

The string signals pass through the **body** model, which uses a set of resonances based on the wooden body of a violin, viola, cello or double bass. These resonances shape the tone of every note. Vibrato also produces variations in tone as the harmonics move through the body's resonant frequencies. The left and right outputs use slightly different versions of the body model to produce stereo width. The instrument's four **open strings** (the strings not being played) also resonate with notes that share their harmonics. These resonances continue briefly after a note ends.

When you play a chord, Strings reduces the overall level slightly so that the chord is not much louder than a single note. This level adjustment does not apply when playing a single note. The combined signal then passes through a reverb (the **room**).

Strings can play up to 8 notes simultaneously, with up to 8 players per note.

## The screen

The screen has five views. Use the scroll bar at the right edge of the screen to move between them.

1. **The instrument**: the instrument and stroke keys, and BOW
2. **The stroke**: STROKE and TREMOLO
3. **The left hand**: VIBRATO, SLIDE and OCTAVE
4. **The section**: SECTION and TOGETHER
5. **The body and the room**: BODY, ROOM and the output level

Each view has an illustration that reflects the current settings and is animated as you play. The illustrations represent the most recently played note.

The instrument, stroke and octave are selected using **keys**. Click a key to select it. The selected key is dark. All other controls are knobs. You can also drag the bow in the first view to adjust POSITION.

Hover over a control to see its exact value in the title line. The readout uses the following units:

- Milliseconds or seconds for ATTACK, LENGTH, RELEASE, DELAY, GLIDE, TIMING and the room's DECAY.
- Hertz for the tremolo SPEED and the vibrato RATE.
- Cents (hundredths of a semitone) for the vibrato DEPTH and TUNING, and semitones for BEND and the body's SIZE.
- Decibels for TONE.
- Percentages for the remaining knobs. The PRESSURE readout also displays ROUGH above 80 %. The POSITION readout also displays the playing position (SUL TASTO, ORDINARIO or SUL PONT.).

The behavior of some controls depends on the selected stroke:

- **ROSIN** and **TREMOLO** affect only bowed notes.
- **ATTACK**, **PRESSURE**, **POSITION** and **LENGTH** behave differently for plucked and struck notes. See the description of each control for details.

On the routing screen, the engine's controls are grouped under the INSTRUMENT, BOW, STROKE, LEFT HAND, SECTION, BODY and ROOM tabs. The two tremolo knobs are listed under STROKE as Tremolo and Tremolo speed. The room's knobs and LEVEL are listed under ROOM. Strings has no trigger functions.

## INSTRUMENT

The keys at the top of the first view select the instrument and playing technique.

| Control | What it does |
|---|---|
| **Instrument keys** (**VIOLIN**, **VIOLA**, **CELLO**, **BASS**, **FULL**) | Select the instrument body, its four open strings and the tonal characteristics of the bow hiss. The selected instrument does not restrict the range of notes. Any note can be played using any instrument body. **FULL** selects the instrument body according to the pitch of each note, as described below. |
| **Stroke keys** (**BOWED**, **PLUCKED**, **STRUCK**) | Select the playing technique. **BOWED** selects normal bowing (arco). **PLUCKED** selects pizzicato, in which the player plucks the string with a finger. **STRUCK** selects col legno, in which the player strikes the string with the wooden stick of the bow. This produces a short, percussive note that includes the sound of the stick striking the string. |

When you hover over a key, the title line displays the full name of the selected option, for example `STROKE STRUCK (COL LEGNO)` or `INSTRUMENT FULL (BY KEY)`.

### FULL

With **FULL** selected, each note uses the body of the instrument that would normally play that pitch. From the lowest to the highest pitches, the instrument bodies are double bass, cello, viola and violin. The transitions occur around E♭2, F♯3 and F4. Each transition takes place over half an octave so that the tone changes gradually rather than abruptly at a single key. The instrument body is selected according to the sounding pitch, so OCTAVE, BEND and glides also affect which body a note uses.

FULL also positions notes in the stereo field according to an orchestral seating arrangement. Higher notes are positioned towards the left and lower notes towards the right. The section players for each note are positioned more closely around that note's stereo position. WIDTH controls the overall stereo spread.

### The picture

The picture shows the selected instrument and its bow. With **FULL** selected, it shows the instrument playing the newest note.

- **Bowed.** The bow moves while a note sounds. It moves faster at higher BOW settings and levels. The bow changes direction at each new stroke and shakes with TREMOLO. POSITION determines the location of the bow on the strings. **Drag the bow along the strings to set POSITION.** Each drag counts as one undo step. PRESSURE bends the bow stick towards the hair, and the effect of ROSIN is displayed as dust.
- **Plucked.** A finger plucks the string for each note.
- **Struck.** The bow is turned over so that its wooden stick strikes the string.

The dot on the string indicates where the finger stops the string. Both the dot and the instrument move with the vibrato.

The **magnifying glass** at the lower right displays the motion of the string in slow motion. A bowed string forms two straight lines that meet at a corner. This corner travels around the string. A plucked string vibrates in a triangular shape.

Two lines of text below the instrument describe the current playing technique. The first line displays **ARCO**, **SUL TASTO** (POSITION below 30 %), **SUL PONTICELLO** (POSITION above 70 %), **PIZZICATO** or **COL LEGNO**. The second line identifies the players, for example `SOLO VIOLIN` or `5 VIOLINS`. With FULL selected, the second line ends with `BY KEY`.

## BOW

These controls are in the first view.

| Control | What it does |
|---|---|
| **BOW** | Sets the dynamic, from soft to loud, by controlling the bow speed. Higher settings produce a brighter tone. At zero, the bow does not move and bowed notes are silent. For plucked and struck notes, BOW sets how hard the string is plucked or struck. A harder pluck produces a louder, brighter note that starts at a slightly higher pitch before settling to the intended pitch. BOW is the main control for expression. See [Tips](#tips). |
| **PRESSURE** | Sets how hard the bow hair presses against the string. Low settings produce a light tone with more audible hiss (**flautando**). Higher settings produce a fuller, brighter tone. Above 80 %, excessive bow pressure produces a rough, uneven tone. The title line displays ROUGH in this range. For plucked and struck notes, PRESSURE sets the hardness of the finger or stick. Higher settings produce a brighter tone. |
| **POSITION** | Sets the point where the bow contacts the string. You can also adjust this control by dragging the bow in the picture. Low settings place the bow over the fingerboard (**sul tasto**), producing a soft tone with fewer upper harmonics. The middle setting corresponds to the normal bowing position (**ordinario**). High settings place the bow close to the bridge (**sul ponticello**), producing a thin tone with prominent upper harmonics and a weaker fundamental. Strings increases the level near the bridge to compensate. For plucked and struck notes, POSITION sets the plucking point. Higher settings move this point closer to the bridge and produce a brighter tone. |
| **ROSIN** | Sets the amount of hiss from the bow hair and how much the string's motion varies between cycles. The hiss varies with the motion of the bow and the vibration of the string, contributing to the instrument's tone. At zero, there is no added rosin effect. ROSIN has no effect on plucked and struck notes. |
| **VEL** | Sets how much the velocity of each note affects its dynamic, attack and accent. At higher settings, notes with lower velocities are quieter, contain fewer upper harmonics, take slightly longer to reach full level, and have a less pronounced accent and a less sharp attack. At zero, every note plays at the dynamic set by BOW, regardless of velocity. |

## STROKE

![The stroke view of the Strings engine](../images/strings_stroke.jpg)

The display represents the stroke as a brush mark whose thickness indicates the level of the note. ATTACK determines how gradually the mark increases in thickness, ACCENT increases its thickness at the start, and BITE adds scratch marks at the tip. A dashed line labelled **BOW OFF** marks the end of LENGTH. At the maximum LENGTH setting, the line is labelled **KEY UP**. The pale section after the line represents RELEASE. The name of the stroke corresponding to the current settings, such as STACCATO or MARCATO, is displayed on the right. A ring indicates the current position along the mark while the note sounds. The time scale is logarithmic, and the display represents a note in the middle of the range.

| Control | What it does |
|---|---|
| **ATTACK** | Sets the time the bow takes to reach full speed, from 3 milliseconds to 1.5 seconds. Short settings produce a quick attack, while long settings produce a gradual increase in level. As on real instruments, low notes take longer to reach their full level than high notes. The actual attack time is longer than the displayed value for notes below middle C and shorter for notes above it. For plucked and struck notes, ATTACK controls the softness of the finger contact. Low settings simulate contact with a hard fingernail and produce a brighter tone. High settings simulate contact with the soft flesh of the finger and produce a darker tone. The title line still displays a time in this case. |
| **ACCENT** | Temporarily increases the level at the start of each stroke. At the maximum setting, the initial level is up to about twice the normal level. Bowed notes also become brighter. Strongly accented notes start a few cents flat, simulating the effect of increased bow pressure on a string. The accent fades over about 75 milliseconds. Use this control for accented and hammered bow strokes (**marcato**, **martelé**). |
| **BITE** | Adds a brief burst of noise at the start of each note, simulating the friction of the rosin against the string. At zero, notes start without this additional noise. Above 50 %, bowed notes have an audible scratching sound at the start. Struck notes always include the sound of the stick hitting the string. BITE increases the level of this sound. |
| **LENGTH** | Sets how long the bow stays on the string, from 30 milliseconds to 3 seconds. Short settings produce short, detached notes (**staccato**, **spiccato**). At the maximum setting, the title line displays WHOLE GATE and the bow stays on the string for as long as the note is held. If you release the note before the LENGTH time has elapsed, the bow leaves the string when you release it. For plucked and struck notes, LENGTH sets how long the string vibrates. At WHOLE GATE, a plucked string vibrates for about 4 seconds at middle C. Low notes have a longer decay than high notes. The decay time of struck notes is about one fifth of the decay time of plucked notes. |
| **RELEASE** | Sets how long the string and body continue to resonate after the bow leaves the string, from 30 milliseconds to 4 seconds. Low notes have a longer decay than high notes. The tone becomes darker as the string vibration decays. For plucked and struck notes, releasing the note reduces the remaining decay time to the RELEASE setting if the string would otherwise vibrate for longer. |

## TREMOLO

These controls are in the second view, below an image showing half a second of tremolo.

Tremolo simulates rapid back-and-forth bowing on a single note. The level decreases briefly each time the bow changes direction. Tremolo affects only bowed notes.

| Control | What it does |
|---|---|
| **DEPTH** | Sets how much the level decreases at each change of bow direction. At zero, tremolo is off. At high settings, individual bow strokes are clearly audible, and bow noise increases at each change of direction. |
| **SPEED** | Sets the number of bow strokes per second, from 5 to 20 Hz. |

When playing as a section, each player has a slightly different tremolo rate and starting phase, as in a real string section.

## The left hand

![The left hand view of the Strings engine](../images/strings_left_hand.jpg)

The third view shows the neck of the instrument and a finger positioned on the string at the pitch of the note. The finger moves back and forth with vibrato and slides along the string with GLIDE and BEND. The line above the neck shows the pitch over time. DEPTH, RATE and DELAY are grouped under **VIBRATO**, and GLIDE and BEND are grouped under **SLIDE**.

| Control | What it does |
|---|---|
| **DEPTH** | Sets the vibrato depth, up to 50 cents above and below the note. At zero, there is no vibrato. Vibrato also makes the tone slightly fuller as it begins and changes how the harmonics interact with the body's resonances. In a section, the vibrato depth varies slightly between players. |
| **RATE** | Sets the vibrato rate, from 3.5 to 8.5 Hz. The rate varies slightly between players and changes slightly over time. |
| **DELAY** | Sets the time between the start of a note and the start of vibrato, up to 1.2 seconds. The vibrato depth then increases gradually. Longer delays also increase the fade-in time. |
| **GLIDE** | Changes the pitch gradually between notes, simulating the movement of a finger along the string. The range is 2 milliseconds to 1 second. At zero, the title line displays OFF and notes change pitch immediately. GLIDE also works in Poly mode, where the pitch of each new note changes gradually from the pitch of the most recently played note. |
| **BEND** | Adjusts the pitch of all notes by up to two semitones in either direction. The centre position is zero. |
| **OCTAVE** | Transposes the strings by −2, −1, 0, +1 or +2 octaves. Click one of the five keys to select the octave. When a single instrument is selected, transposition does not change the instrument body. When FULL is selected, transposition can change the instrument body used for a note because the body is selected according to the sounding pitch. |

## SECTION

![The section view of the Strings engine](../images/strings_section.jpg)

These controls set the number of players per note and the amount of variation between their performances. PLAYERS and WIDTH are below **SECTION**. TUNING, TIMING and HUMAN are below **TOGETHER**.

The display shows eight chairs, with a player on each occupied chair. When PLAYERS is between two whole numbers, the next player appears pale to indicate that its level is increasing gradually. WIDTH controls the spacing between the chairs. The bow movements reflect the TIMING and HUMAN settings. The target on the right displays one dot per player. The distance of each dot from the centre indicates how much the player's pitch or timing deviates from the note.

When there is only one player, it occupies the centre position. Additional players are positioned in pairs on either side to keep the section centred.

| Control | What it does |
|---|---|
| **PLAYERS** | Sets the number of players per note, from one to eight. The knob adjusts the number continuously. Between whole numbers, the level of the next player increases gradually. The title line displays SOLO for one player or the number of players to one decimal place, for example `3.5`. Increasing the number of players produces a fuller sound and increases the stereo width without increasing the overall level. |
| **TUNING** | Sets the pitch differences between players. The first player is always exactly in tune. The other players are tuned up to 20 cents above or below the note. Each player has a consistent tendency to play sharp or flat, with a small additional variation on each note. At low settings, the players have similar tuning. Higher settings increase the pitch differences and produce a more pronounced chorus effect. TUNING has no effect with a single player. |
| **TIMING** | Sets the differences in note start times between players. At zero, all players start at the same time. Higher settings increase the timing differences, with the last player starting up to 70 milliseconds late. The first player always starts on time. The players also stop at slightly different times when the note ends. |
| **WIDTH** | Sets the stereo separation between players and the differences between the left and right versions of the instrument body. At zero, the output is mono. Higher settings increase the stereo width. This also applies when using a single player because of the differences between the left and right bodies. |
| **HUMAN** | Controls the amount of variation used to simulate human playing. Higher settings introduce gradual changes in pitch and level. Notes start a few cents out of tune before reaching the correct pitch, and the attack, brightness and accent vary between strokes. At zero, these variations are disabled. |

## BODY

![The body and room view of the Strings engine](../images/strings_room.jpg)

The fifth view shows the bridge and the frequency response of the body. The bridge illustration shows the effect of MUTE as a clip on the bridge and the effect of RING as rings around the strings. In the frequency response graph, SIZE shifts the resonant frequencies, TONE adjusts the tonal balance and MUTE reduces the high-frequency response. The vertical lines indicate the harmonics of the most recently played note.

| Control | What it does |
|---|---|
| **SIZE** | Adjusts the body's resonant frequencies up or down by up to 7 semitones (a fifth) to simulate changes in body size. The centre position corresponds to the instrument's normal size. Lower settings simulate a larger body with lower resonant frequencies and a darker tone. Higher settings simulate a smaller body with higher resonant frequencies and a lighter tone. SIZE does not change the pitch of the notes. |
| **TONE** | Adjusts the tonal balance by up to 9 dB around a centre frequency of approximately 900 Hz, producing a darker or brighter tone. The centre position is neutral. TONE keeps the overall loudness approximately constant. |
| **MUTE** | Simulates a mute clipped onto the bridge (**con sordino**). Higher settings reduce the high-frequency response, producing a softer, more muted tone. At zero, the mute has no effect. |
| **RING** | Controls the amount of sympathetic vibration in the instrument's open strings. When a played note shares harmonics with an open string, that string vibrates and continues to resonate after the note ends. This adds resonance after short notes and increases the resonance of notes that share harmonics with the open strings. The open string tunings are G, D, A, E for the violin; C, G, D, A for the viola and cello; and E, A, D, G for the double bass. At zero, the open strings are silent. |

## ROOM

The picture shows a side view of the simulated room. SIZE adjusts the room size, DECAY controls the duration of the echoes, and ROOM controls their darkness.

| Control | What it does |
|---|---|
| **ROOM** | Sets the amount of reverb. At zero, the sound is dry. As ROOM increases, the direct sound level gradually decreases to half its original level at the maximum setting. |
| **SIZE** | Sets the size of the simulated room, from a small chamber to a concert hall. |
| **DECAY** | Sets the reverb decay time from 0.8 to 8 seconds, independently of the room size. |
| **LEVEL** | Sets the output level. The adjacent meter displays the output level. |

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
- **Suggested P1/P2 targets** include BOW for dynamics, BEND for pitch bends, POSITION and PRESSURE for tone changes, the vibrato DEPTH for expressive vibrato, the tremolo DEPTH, and PLAYERS to vary the number of players from a solo instrument to a section. You can also route a control voltage to the Stroke control to switch between bowed, plucked and struck playing.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
