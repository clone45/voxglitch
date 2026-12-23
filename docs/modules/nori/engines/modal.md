# Modal

![The Modal engine](../images/engine_modal.jpg)

Modal simulates the sound of objects that resonate when struck or bowed, including marimbas, vibraphones, bells, singing bowls, steel pans, glasses, gongs, drums and hammered strings.

## How it makes sound

A bell or marimba bar vibrates in several ways simultaneously. These patterns of vibration are called **modes**. Each mode has its own pitch, amplitude and decay time. Differences between these modes account for the different sounds of a marimba and a bell, even when they play the same note.

Modal generates each note using up to 64 modes based on the physical properties of real objects. The simulated mallet or bow excites these modes. Modal does not use an oscillator or filter. The sound is generated entirely by the resonance of the simulated object.

Three aspects of the physical model determine the sound:

- **The object**: Determines which modes are present and their frequencies.
- **The material**: Determines how quickly each mode decays. In wood, the higher modes decay almost immediately. In glass and bronze, they have longer decay times.
- **The mallet or bow**: Determines which modes are excited. A soft mallet emphasizes the lower modes, while a hard mallet excites all of them.

Key velocity has a significant effect on the sound. Lower velocities simulate a gentler strike, producing a quieter sound with less high-frequency content. Try playing the presets at low and high velocities.

Modal plays up to 8 notes at once.

## The screen

The screen has three views. Use the scroll bar at the right edge of the screen to switch between them.

### The object

The first view contains the following elements:

- **The shelf**: Ten small drawings allow you to select the object. See [OBJECT](#object) below.
- **The picture**: The picture shows the selected object with its mallet and, when in use, its bow. The object moves while the newest note is sounding and appears larger for low notes than for high notes. The picture also reflects the SHAPE, BODY and DAMP settings. Click or drag on the picture to set the striking position (POS).
- **The modes**: Each pin represents a mode. Its horizontal position indicates its frequency, and its height indicates its amplitude. The pale pins show the modes produced by a full-strength strike for the newest note. The dark pins show the modes that are still sounding. Each pin decreases in height as its mode decays. When BEAT is used, each mode is represented by two pins. The dashed line shows the decay time across the frequency range. DECAY controls the height of the line, and DAMP controls its slope.

The knobs below are SHAPE, BODY, BEAT, RELEASE, POS, HARD, DECAY, DAMP and TONE.

### The mallet and the bow

![The second view of the Modal engine](../images/modal_hands.jpg)

The second view contains the groups MALLET (STRIKE, NOISE, VEL and ROLL) and BOW (BOW, RISE, FOCUS and AIR). Each group has pictures above its knobs:

- **The mallet rack**: The rack displays five mallets in order from softest to hardest. Click a mallet to set HARD to 0, 25, 50, 75 or 100 %. The mallet closest to the current setting is highlighted.
- **The strike**: The graph shows the force of the strike over time. A harder mallet produces a narrower curve. The pale curve behind it represents the softest strike at the current VEL setting. NOISE adds irregularities to the curve.
- **The roll**: The picture shows two mallets striking alternately when ROLL is in use.
- **The bow**: The picture shows the bow, a line that rises over the time set by RISE, and the modes excited by the bow. These modes depend on the FOCUS and AIR settings.

### Pitch, motion and output

![The third view of the Modal engine](../images/modal_room.jpg)

The third view contains the groups PITCH, MOTION, ROOM and OUT. The pictures show the pitch of two consecutive notes according to the BEND and GLIDE settings, the rotating discs of a vibraphone representing tremolo, the room with the modes distributed from left to right, and an output level meter.

## OBJECT

Select the type of resonating object using the drawings on the shelf. The name of the selected object is displayed in dark text.

| Object | What it is | SHAPE controls |
|---|---|---|
| **BAR** | A bar free at both ends, as used in marimbas, xylophones, vibraphones and glockenspiels | The depth of the cut on the underside of the bar, ranging from an uncut bar (glockenspiel) through xylophone tuning to marimba tuning |
| **TINE** | A bar held at one end, as used in kalimbas, music boxes and toy pianos | Has little effect |
| **TUBE** | An orchestral chime | Has little effect |
| **BELL** | A tuned church bell with a minor third | Has little effect |
| **BOWL** | A singing bowl | Has little effect |
| **GLASS** | A wine glass | Has little effect |
| **PAN** | A steel pan note | Has little effect |
| **PLATE** | A metal plate | The proportions of the plate. Near the middle of the range, the lower resonant modes produce a bell sound suitable for playing chords. Other settings produce a gong sound. |
| **DRUM** | A drum skin | Ranges from an ideal drum skin (a tom) to a kettledrum (timpani) |
| **STRING** | Pairs of stiff strings, as used in hammered dulcimers and harps | The stiffness of the strings |

## MALLET

HARD and POS are located in the first view, beside the object. The remaining controls are in the second view.

| Control | What it does |
|---|---|
| **STRIKE** | Controls the force of the mallet strike. At zero, the mallet is disabled and only the bow produces sound. |
| **HARD** | Controls the hardness of the mallet, from soft yarn (less high-frequency content) to brass (all modes are excited). On a real instrument, a harder mallet makes contact with the bar for a shorter time, producing more high-frequency content. Modal simulates this behavior. You can also set the hardness by clicking a mallet in the rack. |
| **NOISE** | Simulates the noise produced by the felt and wood during a strike, including variations between strikes and the impact sound of the object's body. Wooden instruments require some noise to avoid sounding metallic. |
| **POS** | Controls the striking position, from the center of the object, where some modes are not excited, to the edge, where all modes are excited. You can also set the position by clicking or dragging on the picture of the object. |
| **VEL** | Controls how much key velocity affects the strike. Lower velocities produce a quieter sound with less high-frequency content. |
| **ROLL** | Simulates a mallet roll by repeatedly striking the same resonating object at a rate of 2 to 24 strikes per second while the key is held. A setting of zero disables the roll. |

## BOW

The bow continuously excites the object for as long as you hold the key. When you release the key, the object resonates and decays as it would after a mallet strike.

| Control | What it does |
|---|---|
| **BOW** | Controls the bow level. At zero, the bow is disabled. You can use the bow and mallet together to produce a struck note followed by a sustained sound. |
| **RISE** | Controls how long the bowed sound takes to reach its level. |
| **FOCUS** | Determines which modes the bow excites, ranging from only the lowest mode (like rubbing the rim of a glass with a wet finger) to all modes (a bowed gong). |
| **AIR** | Controls the irregularity of the bowing. The amplitudes of individual partials vary independently, causing sustained notes to change over time. Above the midpoint, their pitches also fluctuate, and each partial becomes a wider band of noise-like frequencies. |

## The resonator

These controls are in the first view.

| Control | What it does |
|---|---|
| **SHAPE** | Controls the frequencies of the object's modes. See the OBJECT table above. |
| **DECAY** | Controls the decay time of middle C. As on a real instrument, lower notes decay more slowly and higher notes decay more quickly. |
| **DAMP** | Simulates the damping properties of different materials. Settings toward the left simulate glass and bronze, whose higher modes have long decay times. Settings toward the right simulate wood, whose higher modes decay almost immediately. |
| **TONE** | Adjusts the relative levels of the modes. Settings toward the left reduce high-frequency content, while settings toward the right increase it. |
| **BEAT** | Splits each mode into two slightly different frequencies. This produces beating that alternates between the left and right channels, similar to the beating heard in bells, singing bowls and gamelan instruments. The value specifies the beat rate of the lowest-frequency pair. |
| **BODY** | Simulates the structure that supports or encloses the object. Examples include a marimba's resonator tube, a kalimba's box, a dulcimer's sound board and a bell's frame. It adds a short impact sound to each strike. |
| **RELEASE** | Controls the amount of damping applied when you release a key. At the maximum setting, damping is disabled and notes decay naturally, as on a marimba. At lower settings, notes stop when you release the key, as on a vibraphone. |

## PITCH

| Control | What it does |
|---|---|
| **OCT** | Transposes the note up or down by up to two octaves. |
| **BEND** | Introduces a temporary pitch offset at each strike, simulating the pitch variation of a struck drum skin or gong. The center setting disables the effect. Settings on either side of the center cause the pitch to return from above or below the target pitch. |
| **GLIDE** | Controls the pitch transition between consecutive notes. Zero disables glide. It is most useful in Mono and Legato modes. |

## MOTION

| Control | What it does |
|---|---|
| **RATE** | Controls the rate of tremolo and vibrato, from 0.2 to 12 Hz. |
| **TREM** | Simulates a vibraphone's motor by periodically varying the amplitude, with a slight phase difference between the left and right channels. |
| **VIB** | Controls the depth of vibrato, up to a semitone. |

## ROOM and OUT

The LEVEL control is in the OUT group. The other three controls are in the ROOM group.

| Control | What it does |
|---|---|
| **WIDTH** | Controls the stereo spread of the modes across the left and right channels. |
| **SIZE** | Controls the simulated room size, from a studio to a hall. |
| **ROOM** | Controls the amount of room reverberation. At zero, the output is dry. |
| **LEVEL** | Controls the output level. |

## Tips

- **Adjust the resonance time** using DECAY, and change the simulated material using DAMP. Turning DAMP to the left on a marimba sound produces the damping characteristics of a metal bar.
- **Convert a struck sound into a pad** by increasing BOW. Set STRIKE to zero to produce a purely bowed sound.
- **Use NOISE and BODY for wooden instruments.** Without these controls, a marimba can sound metallic.
- **Experiment with different object and mallet combinations.** Try striking a bell at its center with a soft mallet, or increasing BEAT on a drum.
- **Suggested P1/P2 targets** include HARD and POS for timbral changes between notes, DAMP for varying the simulated material, and BOW for gradual increases in amplitude.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
