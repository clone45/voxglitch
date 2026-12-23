# Chimes

![The Chimes engine](../images/engine_chimes.jpg)

Chimes simulates wind chimes made from hanging objects such as metal tubes, bells, shells or bamboo canes. While you hold a key, simulated wind causes the pieces to strike each other or be struck by a clapper. This produces a continuously changing, non-repeating pattern of notes.

## How it makes sound

- **The key.** When you press a key, the piece tuned to that note is struck immediately. The key velocity determines the strength of the strike. The resulting movement can cause other pieces to sound.
- **The wind.** While you hold a key, the wind blows in **puffs**, with pauses between them. Each puff has its own strength and direction. The first puff arrives about one second after you press the key. When you release the last key, the wind stops, the chime continues to swing for a short time, and the sound of the pieces decays. If you only tap a key, one puff of wind follows.
- **The mechanics.** The engine simulates the clapper and the pieces as pendulums. A strike occurs only when two of them make contact, and its strength depends on their speed. The clapper usually strikes a piece several times, with each successive strike becoming softer.
- **The pieces.** Each piece consists of up to 32 resonances based on the measured properties of tubes, bells, glasses and other objects. Chimes uses the same synthesis method as the Modal engine.

### The notes

The tuning of the pieces depends on how many keys you hold:

- **One key.** The pieces are tuned upwards from the played note according to the selected tuning. For example, with five tubes, the MAJOR tuning and the key C, the notes are C, D, E, G and A.
- **Several keys.** The pieces are tuned to the notes of the held keys, repeated in higher octaves. Holding a chord tunes the chime to the notes of that chord.

A sounding piece retains its pitch when you play another key. Its pitch is updated the next time it is struck.

In Poly mode, all held keys determine the tuning. In Mono and Legato modes, only the most recently played key is used.

## The screen

The screen contains four views arranged vertically. Each view includes a drawing and its associated controls:

1. **The porch.** Contains the HANG and MATERIAL keys and the WIND controls.
2. **The plan.** Contains the tuning and OCTAVE keys and the CHIME and SWING controls.
3. **The knock.** Contains the PIECE and CLAPPER controls.
4. **The air.** Contains the AIR and ROOM controls, LEVEL and the output meter.

Use the scroll bar at the right edge of the screen to move between the views.

## The porch

The first view shows the chime hanging from a porch beam. The drawing displays the simulated movement of the clapper and the pieces. A piece becomes darker while it sounds, and arcs appear beside it when it is struck. The grass, clouds and leaves move in response to the simulated wind.

The box on the right displays the activity over the last ten seconds. Each dot represents a strike. Its vertical position indicates the note, and its size indicates the strength of the strike. The shaded area at the bottom indicates the wind strength.

### HANG

These three keys select the arrangement of the pieces.

| Key | What it does |
|---|---|
| **RING** | The pieces hang in a circle around a clapper. A sail below the clapper catches the wind. This arrangement supports 4 to 12 pieces. |
| **ROW** | The pieces hang in a row in ascending pitch order and strike adjacent pieces, as in a bar chime or a shell curtain. Each puff of wind passes along the row. This arrangement supports 4 to 24 pieces. |
| **BELLS** | Each piece has its own clapper and a paper strip that catches the wind. This arrangement supports 1 to 8 pieces. |

### MATERIAL

| Key | What it is |
|---|---|
| **TUBE** | A metal tube of the type used in most wind chimes. |
| **ROD** | A metal rod inside a hollow body that resonates with the rod. |
| **BELL** | A cast bell. |
| **CUP** | A cup-shaped bell. |
| **GLASS** | A glass. |
| **SHELL** | A thin shell with a short, bright sound. |
| **BAMBOO** | A hollow bamboo cane with a dry, wooden sound. |

You can use any material with any arrangement.

### WIND

| Control | What it does |
|---|---|
| **WIND** | Sets the strength and frequency of the puffs of wind. The title line displays a description ranging from Still to Gale. At zero, the pieces sound only when you play keys. |
| **GUST** | Sets the variation in the wind. At low settings, the puffs are similar in strength and timing. At high settings, the wind produces sudden strong gusts separated by long pauses. |
| **VEER** | Sets the amount of variation in wind direction. At zero, the wind tends to cause the same pieces to sound. At high settings, the wind can cause all the pieces to sound. |
| **HAND** | Causes each key press to strike a sequence of pieces. To the right of the centre, the sequence starts at the played note and moves upwards. To the left, it starts at the highest piece and moves downwards to the played note. The speed of the sequence increases as you move the bar further from the centre. At the centre, each key strikes only its corresponding piece. The strikes in the sequence are softer than a strike at the velocity of the key. |

## The plan

![The plan](../images/chimes_plan.jpg)

The second view shows the chime from above, with the note name displayed beside each piece. An arrow indicates the wind direction. The text on the right indicates whether the notes are determined by the selected tuning (one key) or by a chord. It also lists the current notes.

| Tuning | What it is |
|---|---|
| **MAJOR** | The major pentatonic scale. |
| **MINOR** | The minor pentatonic scale. |
| **HIRA** | The Japanese hirajoshi scale. |
| **PELOG** | An approximation of the Indonesian pelog scale using semitone intervals. |
| **SLENDRO** | Five equal steps per octave, similar to the Indonesian slendro scale. |
| **WHOLE** | The whole-tone scale. |
| **SCALE** | The major scale. |
| **CHROMA** | Every semitone. |
| **OPEN** | Fifths and octaves. |
| **OVERTONE** | The overtone series, starting from the fourth overtone. |

| Control | What it does |
|---|---|
| **OCTAVE** | Transposes the pieces by up to two octaves in either direction. |
| **PIECES** | Sets the number of pieces. The available range depends on the HANG setting. |
| **DETUNE** | Sets the amount of detuning for each piece, up to 35 cents. |
| **SWING** | Sets the swing period of the clapper and the pieces, from 0.6 to 3 seconds. The timing of the wind also depends on this setting, so SWING functions as a tempo control. |
| **GAP** | Sets the distance the clapper or the pieces travel before a strike occurs. |
| **BOUNCE** | Sets how strongly the clapper and the pieces rebound after a strike. Higher settings produce more repeated strikes. |
| **RELEASE** | Sets how quickly the pieces become silent after you release the last key, from 50 milliseconds to 10 seconds. At the maximum setting, the title line displays `Rings out` and the sound of the pieces decays naturally. |

## The knock

![The knock](../images/chimes_knock.jpg)

The third view displays an enlarged drawing of the most recently struck piece, its note name and the clapper. The graph beside the drawing displays the resonances of the piece. The horizontal position of each line indicates its frequency, and its length indicates its decay time. After a strike, a horizontal line moves down the graph to indicate the elapsed time.

| Control | What it does |
|---|---|
| **DECAY** | Sets the decay time of the pieces, from 80 milliseconds to 40 seconds at middle C. |
| **DAMP** | Sets the frequency above which the resonances decay quickly, from 16 kHz to 160 Hz. Low knob settings produce a metallic sound, while high settings produce a sound similar to wood. |
| **TONE** | Adjusts the balance between low and high frequencies by up to 6 dB per octave in either direction. |
| **SHIMMER** | Splits each resonance into two slightly different frequencies to produce audible beating. |
| **BODY** | Sets the level of the tapping sound produced by the object from which the pieces hang. |
| **HARD** | Sets the hardness of the clapper, from soft felt to metal. Harder clappers produce a brighter sound. |
| **KNOCK** | Sets the level of the noise at the start of each strike. |
| **POINT** | Sets the position at which the clapper strikes the piece, from the middle to the end. |
| **DYNAMICS** | Sets how much lower in volume and high-frequency content weak strikes are compared with strong strikes. |

## The air

![The air](../images/chimes_air.jpg)

The fourth view shows a house on a hill and a rock on the opposite side of the valley. Each strike is represented by an expanding ring. The ROOM setting determines the strength of the returning ring, and the SIZE setting determines the distance to the rock.

| Control | What it does |
|---|---|
| **BREEZE** | Sets the level of the wind sound. The sound varies with the puffs of wind. At zero, the wind is inaudible. |
| **WIDTH** | Sets the distribution of the pieces across the stereo field. |
| **ROOM** | Sets the amount of reverb. |
| **SIZE** | Sets the room size and reverb duration, from 1.2 to 6 seconds. |
| **LEVEL** | Sets the output level. |

## Modulating with P1 and P2

All controls support modulation through P1 and P2. Chimes also provides three functions that can be assigned to P1 or P2 on the routing screen:

| Function | What it does |
|---|---|
| **GUST** | Each trigger generates a puff of wind. This function also works when no key is held, allowing a slow random trigger to play the chime automatically. |
| **STRIKE** | Each trigger strikes the piece closest to the clapper. |
| **CLOCK** | When a clock is connected, strikes caused by the wind are delayed until the next clock pulse. When HAND is active, the sequence advances by one piece per clock pulse. |

## Tips

- **Hold a chord** to tune the chime to the notes of that chord. You can change the chord to update the tuning while the previously sounding notes decay.
- **For a slow, sparse chime,** decrease WIND and increase SWING and GUST.
- **For a bar chime run,** select ROW and TUBE, increase PIECES, and set HAND to the left or right of the centre.
- **For a chime that plays without keys,** assign the GUST function to P1 and connect a slow random trigger.
- **To play the chime like a normal instrument,** set WIND to zero.
- **Suggested P1/P2 targets** include WIND for expression control, HAND, and the STRIKE function.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
