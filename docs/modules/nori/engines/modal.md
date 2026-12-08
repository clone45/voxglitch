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

At the top of the screen are the following elements:

- **The object keys**: Ten buttons select the object. See [OBJECT](#object) below.
- **The picture**: Shows the object, the mallet's striking position and the bow when it is in use.
- **The modes**: Each line represents a mode. Its horizontal position indicates its frequency (the scale is in hertz), and its height indicates its amplitude. The pale lines show the modes produced at middle C with the current settings. The dark lines show the modes of the last note played and decrease in height as each mode decays. Observe how these lines change when adjusting HARD, POSITION and DAMP.

The controls are arranged in sections below the display. Scroll down to access all of them.

## OBJECT

The object keys select the type of resonating object.

| Object | What it is | SHAPE controls |
|---|---|---|
| **BAR** | A bar free at both ends, as used in marimbas, xylophones, vibraphones and glockenspiels | The depth of the cut on the underside of the bar, ranging from an uncut bar (glockenspiel) through xylophone tuning to marimba tuning |
| **TINE** | A bar held at one end, as used in kalimbas, music boxes and toy pianos | (little effect) |
| **TUBE** | An orchestral chime | (little effect) |
| **BELL** | A tuned church bell with a minor third | (little effect) |
| **BOWL** | A singing bowl | (little effect) |
| **GLASS** | A wine glass | (little effect) |
| **PAN** | A steel pan note | (little effect) |
| **PLATE** | A metal plate | The proportions of the plate. Near the middle of the range, the lower modes are arranged to produce a bell sound suitable for chords. Other settings produce a gong sound. |
| **DRUM** | A drum skin | Ranges from an ideal drum skin (a tom) to a kettledrum (timpani) |
| **STRING** | Pairs of stiff strings, as used in hammered dulcimers and harps | The stiffness of the strings |

## MALLET

| Control | What it does |
|---|---|
| **STRIKE** | Controls the force of the mallet strike. At zero, the mallet is disabled and only the bow produces sound. |
| **HARD** | Controls the hardness of the mallet, from soft yarn (less high-frequency content) to brass (all modes are excited). On a real instrument, a harder mallet makes contact with the bar for a shorter time, producing more high-frequency content. Modal simulates this behavior. |
| **NOISE** | Simulates the noise produced by the felt and wood during a strike, including variations between strikes and the impact sound of the object's body. Wooden instruments require some noise to avoid sounding metallic. |
| **POS** | Controls the striking position, from the center of the object, where some modes are not excited, to the edge, where all modes are excited. |
| **VEL** | Controls how much key velocity affects the strike. Lower velocities produce a quieter sound with less high-frequency content. |
| **ROLL** | Repeatedly strikes the same resonating object while the key is held, at a rate of 2 to 24 strikes per second, simulating a mallet roll. Zero disables the roll. |

## BOW

The bow continuously excites the object for as long as you hold the key. When you release the key, the object resonates and decays as it would after a mallet strike.

| Control | What it does |
|---|---|
| **BOW** | Controls the bow level. At zero, the bow is disabled. You can use the bow and mallet together to produce a struck note followed by a sustained sound. |
| **RISE** | Controls how long the bowed sound takes to reach its level. |
| **FOCUS** | Determines which modes the bow excites, ranging from only the lowest mode (like rubbing the rim of a glass with a wet finger) to all modes (a bowed gong). |
| **AIR** | Controls the irregularity of the bowing. The amplitudes of individual partials vary independently, causing sustained notes to change over time. Above the midpoint, their pitches also fluctuate, and each partial becomes a wider band of noise-like frequencies. |

## RESONATOR

| Control | What it does |
|---|---|
| **SHAPE** | Controls the frequencies of the object's modes. See the OBJECT table above. |
| **DECAY** | Controls the decay time of middle C. As on a real instrument, lower notes have longer decay times and higher notes have shorter decay times. |
| **DAMP** | Simulates the damping properties of different materials. Settings toward the left simulate glass and bronze, where higher modes have long decay times. Settings toward the right simulate wood, where higher modes decay almost immediately. |
| **TONE** | Adjusts the relative levels of the modes, with less high-frequency content toward the left and more toward the right. |
| **BEAT** | Splits each mode into a pair of slightly different frequencies, producing beating that moves between the left and right channels. This simulates the beating heard in bells, singing bowls and gamelan instruments. The value specifies the beat rate of the lowest pair. |
| **BODY** | Simulates the structure supporting or enclosing the object, such as a marimba's resonator tube, a kalimba's box, a dulcimer's sound board or a bell's frame. It adds a short impact sound to each strike. |
| **RELEASE** | Controls the damping applied when you release a key. At the maximum setting, damping is disabled and notes decay naturally, as on a marimba. Lower settings cause notes to stop when the key is released, as on a vibraphone. |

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

## OUT

| Control | What it does |
|---|---|
| **WIDTH** | Controls how widely the modes are distributed across the left and right channels. |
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
