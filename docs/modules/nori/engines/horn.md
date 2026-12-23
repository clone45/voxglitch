# Horn

![The Horn engine](../images/engine_horn.jpg)

Horn uses physical modelling to simulate eight brass instruments: trumpet, cornet, flugelhorn, French horn, trombone, euphonium, tuba and alphorn. Each note can be played by a single player or by a section of up to four players. The engine also models mutes and common brass playing techniques, including growl, flutter-tonguing, scoops, falls, doits, lip trills and split notes. Horn can be used for solo brass lines, brass sections, low brass basses, muted jazz parts and soft horn pads.

## How it makes sound

Brass instruments produce sound differently from flutes. A brass player presses their lips against the mouthpiece and blows. The lips open and close rapidly, producing a buzz. Horn models the following parts of this process:

- **The lips.** The lips function as a valve that opens under breath pressure. At rest, the lips are closed, so the breath pressure must exceed a threshold before they begin to buzz. Above this threshold, the airflow through the lips depends on how far they open and the pressure across them. When the player blows harder, the lips are pressed together more firmly so that they continue to close fully on each cycle. This increases the brightness of louder notes.
- **The bore.** The bore is the tube of the instrument. The air inside it resonates at a set of frequencies called **partials**, which form a harmonic series. The second partial is an octave above the first, the third partial is a fifth above the second, and so on. The lips vibrate at the frequency of the partial nearest to their natural frequency. A brass player selects notes by adjusting lip tension to change between partials.
- **The fingering.** Valves and slides add extra lengths of tubing. Increasing the tube length lowers the frequencies of its partials. Horn reproduces the fingering of a real instrument by selecting the valve combination or slide position and the corresponding partial needed to produce each note. See [The fingering](#the-fingering).
- **The bell.** The flared bell at the end of the tube reflects low frequencies back into the bore and allows high frequencies to escape. The sound emitted from the bell is therefore brighter than the sound inside the tube.
- **Blare.** During a loud note, the pressure wave travels slightly faster in regions of higher pressure. The wave becomes steeper as it travels through the tube, producing the characteristic harshness of loud brass notes. Quiet notes are not affected.
- **The mouthpiece.** A resonance based on the mouthpiece affects the tone of each instrument.

The pitch of a real brass instrument varies slightly with breath pressure. Horn uses a table of measurements for each instrument, octave and pressure setting to keep notes in tune at different dynamics. The first player of each note also monitors its own pitch, as a real player would. Once the note has stabilised, the model adjusts the tube and lips to correct the pitch by up to 80 cents (a cent is a hundredth of a semitone). If a note sounds on the wrong partial, the model adjusts the lip tension to select the correct partial. If this fails, the model restarts the vibration in the tube, simulating a player re-tonguing the note. Pitch correction does not operate during slurs, scoops, falls, doits, split notes or shakes.

Mutes are applied to the combined sound of all notes. When you play a chord, Horn reduces the level of each note slightly so that the chord is not much louder than a single note. The combined signal then passes through a reverb (the **room**).

Horn supports up to 6 simultaneous notes, with up to 4 players per note.

## The screen

The screen has four views, one below the other. Each view consists of a drawing with its controls below it. Use the scroll bar at the right edge of the screen to move between them. From top to bottom, the views are:

- **The instrument.** The instrument keys are at the top, and the selected instrument is drawn below them. The BREATH knobs, the EXPRESS knobs and a pressure gauge are under the drawing.
- **The inside of the instrument.** The drawing shows a cross-section of the instrument, from the lips on the left to the bell on the right. The LIPS and BORE knobs, the WAH knob and the mute keys are under the drawing.
- **The sheet of music.** Three bars show the gestures, the vibrato and the slur. The END keys and the slur keys are on the sheet. The GESTURE, VIBRATO and PLAY knobs are under it.
- **The stage.** The drawing shows the players in the section on a stage. The SECTION and ROOM controls, LEVEL and an output meter are under the drawing.

Five settings use **keys**: the instrument, the mute, the slur type, the end gesture and the number of players. Click a key to select it. The selected key is dark. All other controls are knobs. The drawings respond to settings and played notes, but not to clicking or dragging.

Hover over a control to see its exact value in the title line. The readout uses the following units:

- Milliseconds or seconds for ATTACK, RELEASE, the vibrato DELAY, TIME, GLIDE, LOOSE and the room's DECAY.
- Hertz for the vibrato RATE.
- Cents for the vibrato DEPTH and for DETUNE.
- Semitones for BEND and for the DEPTH knob in GESTURE.
- A signed percentage for LIP, FIRM, BORE, BELL and MOUTH. These knobs adjust the settings of the selected instrument. The centre position, shown as +0 %, corresponds to the instrument's normal setting. The range is −100 % to +100 %.
- A percentage of notes for CRACK.
- Percentages for the other knobs.

Two knobs on the screen are labelled DEPTH. The title line shows `VIBRATO DEPTH` for the knob in VIBRATO and `DEPTH` for the knob in GESTURE.

On the routing screen, the engine's controls are grouped under the tabs INSTRUMENT, BREATH, LIPS, BORE, MUTE, EXPRESS, GESTURE, PLAY, SECTION and ROOM. The three vibrato knobs appear under EXPRESS as Vibrato depth, Vibrato rate and Vibrato delay. The room's SIZE and DECAY appear under ROOM as Room size and Room decay, together with LEVEL. Horn has no trigger functions.

## INSTRUMENT

The keys at the top of the screen select the instrument.

| Control | What it does |
|---|---|
| **Instrument keys** (**TRUMPET**, **CORNET**, **FLUGEL**, **HORN**, **TROMBONE**, **EUPHONIUM**, **TUBA**, **ALPHORN**) | Select the instrument. Each instrument has its own tube length, valves or slide, lip settings, bell, mouthpiece, amount of blare and attack speed. FLUGEL selects the flugelhorn, and HORN selects the French horn. The selected instrument does not restrict the range of playable notes. Every key plays at its own pitch on every instrument except the alphorn (see below). When you hover over the keys, the title line shows the selected instrument, for example `INSTRUMENT FRENCH HORN`. |

The instruments have the following characteristics:

| Instrument | Open tube | Valves or slide | Fingered range | Character |
|---|---|---|---|---|
| Trumpet | B♭2 | 3 valves | E3 to F5 | The brightest bell, strong blare and the fastest attack. |
| Cornet | B♭2 | 3 valves | E3 to F5 | Less bright than the trumpet, with moderate blare. |
| Flugel | B♭2 | 3 valves | E3 to F5 | A darker bell, little blare and a softer attack. |
| French horn | F1 | 3 valves | B1 to C4 | A dark bell, light blare and a slow attack. |
| Trombone | B♭1 | slide, 7 positions | E2 to F4 | A bright bell and the strongest blare. |
| Euphonium | B♭1 | 4 valves | B1 to F4 | A dark bell and little blare. |
| Tuba | B♭0 | 4 valves | B0 to F3 | The darkest bell and a slow attack. |
| Alphorn | F♯1 | none | see below | A dark tone, the least blare and the slowest attack. |

The **open tube** is the lowest partial of the instrument with no valves pressed (or the slide closed). The **fingered range** is the range in which Horn uses real valve combinations or slide positions. It extends from the second partial with all valves down (or the slide fully extended) to the sixth partial of the open tube. Outside this range, Horn adjusts the tube length as needed to produce the correct pitch for each key.

### The alphorn

The alphorn is a long tube with no valves, so it can play only the notes of its own harmonic series. Horn plays partials 2 to 6, which are approximately F♯2, C♯3, F♯3, A♯3 and C♯4. Each key selects the nearest of these partials and adjusts its pitch a third of the way toward the pitch of the key. The alphorn therefore does not play a chromatic scale. Above and below the range of these partials, the resulting change in pitch is only a third of the change in the key's pitch. When you hover over the key, the title line reads `INSTRUMENT ALPHORN (ITS OWN PARTIALS ONLY)`.

### The fingering

While a note sounds, the text at the right of the drawing shows the fingering and partial of the most recently played note:

- **The fingering** appears on the left. For the trumpet, cornet, flugelhorn and French horn, it shows **OPEN**, **VALVE 2**, **VALVE 1**, **VALVES 12**, **VALVES 23**, **VALVES 13** or **VALVES 123**. For the euphonium and tuba, which have a fourth valve, it can also show **VALVE 4**, **VALVES 24**, **VALVES 14**, **VALVES 124**, **VALVES 234**, **VALVES 134** and **ALL FOUR**. For all valved instruments, it shows **EXTENDED** below the fingered range. For the trombone, it shows the slide position, from **POS 1** (slide closed) to **POS 7**, or **SLIDE EXT** below the range. The alphorn always shows **OPEN**.
- **The partial** appears on the right, for example `PARTIAL 3`. This indicates which partial of the tube the note is played on. Above the fingered range, notes are played on the sixth partial with the fingering OPEN.

No text is shown when no note is sounding.

### The instrument drawing

The drawing shows how the most recently played note is performed:

- **The valves and the slide.** The fingers press the valves or, on the French horn, the levers used to play the note. The trombone's slide moves to the position for the note.
- **The bell.** The instrument raises its bell as the breath pressure increases, and the bell moves with the vibrato. The selected mute is shown in the bell. The plunger and the wah mute respond to the WAH knob.
- **The waves.** Animated waves appear at the bell while a note sounds. They become darker as the note becomes louder. Blare makes the waves jagged, GROWL makes them rough, FLUTTER divides them into short sections, and AIR adds small specks.
- **The flying note.** A small musical note leaves the bell each time a note starts. If the note cracks, its stem is broken.

### The pressure gauge

The gauge to the left of the BREATH knobs shows the breath pressure. The needle indicates the current pressure of the most recently played note, including the effects of velocity and changes in breath pressure as it increases and decreases. The mark at the edge of the gauge indicates the PRESSURE setting, including any P1/P2 modulation. The pale part of the scale shows pressures below the threshold (25 %), at which the lips do not buzz. The dark part shows pressures at which blare occurs (above 80 %).

## BREATH

| Control | What it does |
|---|---|
| **PRESSURE** | Sets the breath pressure and is the main control for dynamics. Below 25 %, the breath pressure is below the threshold required for the lips to vibrate, so notes are silent. At 60 %, the instrument plays at its normal pressure. Higher settings produce louder, brighter notes. Above 80 %, the instrument produces a hard, brassy tone known as blare. See [Tips](#tips) for using PRESSURE for expression. |
| **ATTACK** | Sets the time required for the breath to reach full pressure, from 3 milliseconds to 400 milliseconds. The actual time depends on the instrument. The trumpet has the shortest attack, while the French horn, tuba and alphorn have longer attacks. Higher TONGUE settings also reduce the attack time by up to 60 %. |
| **TONGUE** | Sets the articulation at the start of each note, from a soft "doo" to a hard "tah". Higher settings briefly increase the breath pressure, add air noise at the start of the note and shorten the attack. |
| **RELEASE** | Sets the time required for the breath to stop after the gate falls, from 15 milliseconds to 2 seconds. When END is set to FALL or DOIT, the release begins after the gesture ends. |
| **VEL** | Sets how much note velocity affects breath pressure. At higher settings, notes played with lower velocities receive less pressure and have a quieter, darker tone. At 100 %, the lowest velocity produces 55 % of the set pressure. At zero, every note uses the pressure set by PRESSURE. Low PRESSURE settings combined with high VEL settings can cause low-velocity notes to remain silent because the pressure is below the threshold. |
| **AIR** | Adds breath noise by introducing small variations in breath pressure and adding a separate air noise component to the note. At zero, there is no added breath noise. |

## LIPS

![The inside of the instrument on Horn's screen](../images/horn_inside.jpg)

The drawing above the LIPS, BORE and MUTE controls shows the inside of the instrument:

- **The lips** are on the left. They vibrate while a note sounds. LIP and FIRM change their shape.
- **The mouthpiece, the tube and the bell** change shape with MOUTH, BORE and BELL.
- **The wave in the tube** shows the partial that is sounding. The number of sections in the wave corresponds to the partial number.
- **The loops above the tube** represent the extra tubing of the valves. A loop is dark while its valve is pressed. The trombone has one loop, which represents its slide.
- **The mute** is shown in the bell.

| Control | What it does |
|---|---|
| **LIP** | Sets the lip tension relative to the instrument's normal setting. Lower settings produce a darker tone and lower the pitch. Higher settings produce a brighter tone and raise the pitch. Once the note stabilises, pitch correction returns it toward the correct pitch. At extreme settings, the lips may vibrate at a neighbouring partial instead. |
| **FIRM** | Sets the lip firmness relative to the instrument's normal setting. Lower settings simulate looser lips and produce a fuller tone. Higher settings simulate tighter lips and produce a buzzy tone. |
| **BLARE** | Sets the amount of brassy distortion produced as the pressure wave steepens in the tube during loud notes. The effect depends on the loudness of the note and is strongest at high PRESSURE settings. It also varies by instrument. The effect is strongest on the trombone and trumpet and weakest on the flugelhorn and alphorn. At zero, there is no blare. |
| **CRACK** | Sets the probability that a note begins on a neighbouring partial before settling on the correct one. This simulates a split note. The title line displays the probability as a percentage of notes, up to 50 %. The partial above or below the intended partial is selected at random, except for notes on the second partial, which always use the partial above. The incorrect partial sounds for 20 to 80 milliseconds. The effect applies only to new notes, not to slurred notes in Legato mode. At zero, notes never crack. |

## BORE

| Control | What it does |
|---|---|
| **BORE** | Sets the width of the tube relative to the instrument's normal setting. Lower settings simulate a narrower bore and produce a brighter tone. Higher settings simulate a wider bore and produce a rounder tone. |
| **BELL** | Adjusts the frequency above which sound escapes through the bell, by up to an octave above or below the instrument's normal setting. Lower settings produce a darker tone. Higher settings produce a brighter tone. |
| **MOUTH** | Sets the shape of the mouthpiece relative to the instrument's normal setting. Lower settings simulate a deep mouthpiece and produce a darker tone. Higher settings simulate a shallow mouthpiece and produce a brighter tone. MOUTH adjusts the mouthpiece's resonant frequency and the balance between low and high frequencies. |

## MUTE

A **mute** is an object placed in or over the bell to change the tone of a brass instrument.

| Control | What it does |
|---|---|
| **Mute keys** (**OPEN**, **STRAIGHT**, **CUP**, **WAH**, **PLUNGER**, **STOPPED**) | Select the mute type. **OPEN** plays without a mute. **STRAIGHT** removes low frequencies and adds a resonance, producing a thin, nasal tone. It also raises the pitch by 5 cents. **CUP** removes high frequencies and adds a low resonance, producing a soft, mellow tone. **WAH** simulates a mute with a stem that produces a strong, narrow resonance. The WAH knob adjusts the resonant frequency. **PLUNGER** simulates a cup held over the bell by hand. The WAH knob controls how far the plunger is open. **STOPPED** simulates a horn player inserting their hand into the bell, producing a thin, buzzy tone. It raises the pitch by 15 cents and increases the brightness and blare. When you hover over the keys, the title line displays the selected mute, for example `MUTE WAH (STEM)` or `MUTE STOPPED (HAND)`. |
| **WAH** | Controls the opening of the WAH and PLUNGER mutes. With WAH selected, low settings lower the resonant frequency (closed), and high settings raise it (open). The frequency ranges from about 800 Hz to 2.6 kHz. With PLUNGER selected, low settings close the plunger over the bell and produce a dark, muffled tone. High settings open the plunger and produce a bright tone. WAH has no effect with the other mutes. Route an envelope or control voltage to WAH to produce speech-like changes in tone. |

## PLAY

![The sheet of music on Horn's screen](../images/horn_chart.jpg)

The three bars on the sheet of music show the settings of GESTURE, VIBRATO and PLAY. A small ring moves along the line in each bar while a note sounds.

- **The first bar** shows the scoop before the note, the shake above the note, and the fall or doit after the note.
- **The second bar** shows the vibrato, with its delay, rate and depth.
- **The third bar** shows the slur between two notes. The line has steps for VALVE, a slope for SLIDE and jumps for LIP.

| Control | What it does |
|---|---|
| **Slur keys** (**VALVE**, **SLIDE**, **LIP**) | Select how the tube responds to pitch changes during a legato transition, glide, scoop, fall or doit. **VALVE** adjusts the tube length in semitone steps. This produces a rapid chromatic sequence during a glide, simulating the operation of valves during a slur. **SLIDE** changes the tube length continuously, producing a smooth pitch transition like that of a trombone. **LIP** keeps the tube length fixed and adjusts the lips to change the pitch between partials. If the destination note of a LIP slur is a partial of the current tube, the tube length remains unchanged. Otherwise, the note uses its normal fingering at the end of the transition. The slur type is independent of the selected instrument. You can use SLIDE with a trumpet or VALVE with a trombone. |
| **GLIDE** | Sets the duration of a legato transition, from 2 milliseconds to 1 second. At zero, the title line displays OFF. Even when GLIDE is off, the lips require a short time to reach the new pitch, approximately 25 milliseconds with VALVE and LIP and 4 milliseconds with SLIDE. GLIDE applies to slurred notes in Legato mode and to pitch changes while a gate remains high, such as a glissando on Nori's keyboard. |
| **BEND** | Adjusts the pitch of all notes by up to two semitones in either direction. The centre position is zero. |

## EXPRESS

| Control | What it does |
|---|---|
| **GROWL** | Simulates humming into the instrument while playing. GROWL modulates the breath pressure at a frequency approximately an octave below the note, with a slight tuning offset, and adds rough noise. This produces a rough, buzzing tone. At zero, there is no growl. |
| **FLUTTER** | Simulates **flutter-tonguing**, a technique in which the player rolls an R with the tongue while playing. The breath is interrupted about 24 times per second at a slightly irregular rate. Higher settings increase the depth of these interruptions. At zero, there is no flutter. |

## VIBRATO

Vibrato is a periodic variation in pitch. Horn applies it to both the lips and the tube.

| Control | What it does |
|---|---|
| **DEPTH** | Sets the depth of the vibrato, up to 40 cents. The control allows fine adjustment at low depth settings. At zero, there is no vibrato. |
| **RATE** | Sets the vibrato rate, from 3 to 8 Hz. RATE also controls the speed of SHAKE. |
| **DELAY** | Sets the delay between the start of a note and the start of vibrato, up to 1.5 seconds. After this delay, the vibrato gradually reaches full depth over about a third of a second. |

When a section plays a note, each player uses a slightly different vibrato rate and starting point.

## GESTURE

Gestures are pitch variations that brass players add to notes. The tube responds to each gesture according to the slur type selected in PLAY. With VALVE, the pitch changes in semitone steps. With SLIDE, the pitch changes continuously. With LIP, changes in the lips cause the pitch to move between the partials of the note's tube.

| Control | What it does |
|---|---|
| **SCOOP** | Starts each note below its intended pitch and raises it to the intended pitch. SCOOP sets the initial pitch difference as a proportion of DEPTH. At 100 %, the initial pitch difference equals the full DEPTH setting. The scoop lasts for half the TIME setting. The effect applies only to new notes, not to slurred notes in Legato mode. At zero, there is no scoop. |
| **END keys** (**OFF**, **FALL**, **DOIT**) | Select how the note ends when the gate falls. **OFF** ends the note normally. **FALL** lowers the pitch by the DEPTH setting over the duration set by TIME before the release begins. **DOIT** raises the pitch in the same way. The rate of pitch change increases throughout the gesture. The keys are in the first bar of the sheet of music. |
| **DEPTH** | Sets the pitch range of the scoop, fall and doit, from 1 to 24 semitones. The control allows fine adjustment at low depth settings. |
| **TIME** | Sets the duration of the fall and doit, from 60 milliseconds to 1.5 seconds. The scoop lasts for half this duration. |
| **SHAKE** | Adds a lip trill toward the next partial above the note. SHAKE controls the amount of pitch variation toward that partial. The trill begins about 120 milliseconds after the start of the note and operates at 1.5 times the vibrato RATE. The pitch interval depends on the note's partial. Lower partials are further apart in pitch than higher partials, so notes on lower partials have a wider trill. At zero, there is no shake. |

## SECTION

![The stage on Horn's screen](../images/horn_stage.jpg)

The drawing shows the selected number of players, with empty chairs for the remaining players. WIDTH changes the distance between the players. The position of the note above each player shows the effect of DETUNE and LOOSE. The size of the shell behind the players reflects the SIZE setting. The number of ribs in the shell depends on DECAY, and the ribs become darker as you increase ROOM. The OUT meter shows the peak level of the engine's output.

| Control | What it does |
|---|---|
| **PLAYERS keys** (**1**, **2**, **3**, **4**) | Select the number of players per note. Each player uses a complete instrument model with independent tuning, timing, breath pressure, lips, vibrato and stereo position. The label above the keys reads PLAYERS. The title line displays the selection, for example `PLAYERS 3 PLAYERS`. |
| **DETUNE** | Sets the tuning differences between players, with a maximum deviation of 20 cents. The first player is always in tune. The other players have pitch offsets above or below the note at fixed proportions of the DETUNE setting. When multiple players are selected, each key also has a small, fixed tuning offset of up to 3 cents. DETUNE has no effect with a single player. |
| **LOOSE** | Sets the delay before the other players begin each note, up to 60 milliseconds. The first player starts without a delay. Each additional player has a delay equal to a fixed proportion of the LOOSE setting. LOOSE has no effect with a single player. |
| **WIDTH** | Sets the stereo separation between players. At zero, all players are centred. A single player is always centred. |

## ROOM

| Control | What it does |
|---|---|
| **ROOM** | Sets the amount of reverb. At zero, the sound has no reverb. Increasing ROOM gradually reduces the level of the direct sound to half its original level at the maximum setting. |
| **SIZE** | Sets the size of the simulated room. |
| **DECAY** | Sets the reverb decay time, from 0.8 to 8 seconds. |
| **LEVEL** | Sets the output level. |

## Tips

- **Use PRESSURE for expression.** PRESSURE controls loudness, brightness and blare together, as breath pressure does when playing a brass instrument. Route an envelope, an expression pedal or a MIDI controller CV to PRESSURE through P1 to vary the volume of held notes. PRESSURE is a bipolar control. At 100 % depth, an input of −5 V to +5 V modulates it across its full range around the knob's setting. Check the pressure gauge when configuring the modulation. If the modulated pressure falls within the pale part of the scale, the note stops sounding.
- **Use velocity.** Raise VEL so that softer key presses produce quieter, darker notes and harder key presses produce louder, brassier notes. Use VEL with TONGUE to produce a stronger attack on harder key presses.
- **Play in Legato mode for slurred phrases.** In Legato mode, playing a note while another is held changes the pitch without restarting the breath or tonguing. The pitch transition follows the slur type selected in PLAY and takes the time set by GLIDE. Slurred notes retain the velocity of the first note and have no scoop or cracking. Select LIP for slurs between partials, as used in bugle calls and lip slurs. Select SLIDE and raise GLIDE for trombone glissandos.
- **Mono mode re-tongues every note.** In Mono mode, playing a new note while the previous note is still sounding triggers a new TONGUE burst, scoop and chance of cracking. The breath continues between notes. This is useful for fast repeated notes or detached passages.
- **Choose the instrument for the register.** Each instrument sounds most natural within its fingered range (see the table in [INSTRUMENT](#instrument)). The text beside the drawing shows an actual valve combination or slide position for notes within this range. For notes below this range, it displays EXTENDED or SLIDE EXT.
- **For a brighter or darker tone,** adjust PRESSURE and BELL first. Use MOUTH and BORE for smaller tonal changes, and LIP and FIRM to adjust the simulated lip response.
- **For hard, brassy playing,** raise PRESSURE above 80 % and increase BLARE. The trumpet and trombone produce the most blare. Increase TONGUE for a sharp attack.
- **For soft horn or flugelhorn parts,** select HORN or FLUGEL, keep PRESSURE between about 40 % and 60 %, reduce TONGUE and use a longer ATTACK. Increase ROOM.
- **For a brass section,** select 2 to 4 players and increase DETUNE and LOOSE slightly. Low settings simulate a well-rehearsed section. Increase WIDTH to increase the stereo separation between players.
- **For jazz effects,** add SCOOP to the start of notes and select FALL or DOIT as the END. Use DEPTH and TIME to adjust the pitch variation and its speed. Add SHAKE to held notes and use GROWL for a rougher tone. With LIP selected in PLAY, falls and doits follow the partials of the tube, as they do when played on a brass instrument.
- **For a talking muted sound,** select WAH or PLUNGER and route an envelope or LFO to the WAH knob.
- **Suggested P1/P2 targets** include PRESSURE for dynamics, WAH for muted effects, BEND for pitch bends, the vibrato DEPTH for expressive vibrato, GROWL and FLUTTER for a rougher tone on held notes, and SHAKE for trills.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
