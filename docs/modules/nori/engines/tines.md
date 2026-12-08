# Tines

![The Tines engine](../images/engine_tines.jpg)

Tines is an electric piano engine. It models three main types of electric piano mechanism: a **tine** (a thin metal rod) struck by a hammer, a **reed** (a flat metal strip) struck by a hammer, and a reed plucked by a pad. A pickup converts the movement of the metal into an electrical signal. The signal then passes through a tone control, an amp, a speaker and four effects (phaser, chorus, tremolo and reverb). Tines reproduces the bell-like sound of tine electric pianos and the more nasal sound of reed electric pianos. It also reproduces the louder, more distorted tone that both types produce when played hard through a stage piano's amp.

## How it makes sound

Each note is produced by a small metal bar that is fixed at one end and vibrates after being struck. The bar vibrates mainly at the note's pitch. It also produces a few weaker, higher **overtones** at frequencies that are not exact multiples of the note's pitch. These give the attack a bell-like sound. In a tine instrument, the tine is joined to a heavier bar called the **tonebar**. The tonebar resonates at almost the same pitch as the tine, producing slow beating and a longer sustain.

The **pickup** has the greatest effect on the tone. It sits next to the tip of the bar, and its output varies nonlinearly with the distance between the bar and the pickup. When the bar vibrates with a small amplitude, the pickup's output closely follows the bar's movement, producing a smooth tone with little harmonic distortion. At larger amplitudes, the pickup's output becomes more distorted and contains more harmonics. This produces the characteristic distortion, often called "bark", of an electric piano played hard. A hard strike therefore produces a brighter tone than a soft strike, and the tone of each note becomes less bright as it decays. The engine produces these changes through the pickup response alone, without using a filter. Two controls determine the pickup's response:

- **CLOSE** sets the distance between the pickup and the bar. This determines how much of the nonlinear pickup response is used during a strike.
- **OFFSET** sets the bar's resting position relative to the centre of the pickup. This changes the balance of harmonics. For example, when the bar is centred on a coil pickup, the note has a hollow tone and sounds an octave higher.

Tines has two types of pickup. A **coil** (magnetic) pickup responds to the speed of the bar's movement, producing a bright tone with prominent high overtones. A **plate** (electrostatic) pickup responds to the bar's position, producing a more hollow, darker tone.

The engine also models the following parts and characteristics of the mechanism:

- **The hammer.** A softer hammer tip produces fewer high overtones. The hammers for higher notes are harder, so bass notes have a more pronounced metallic attack and treble notes have a purer tone. A harder strike increases the brightness of the overtones and the amplitude of the bar's vibration.
- **The decay.** After a hard strike, the note's level initially decreases quickly and then decays more slowly. When you release a key, a **damper** stops the bar from vibrating.
- **The amp's sag.** When you play several notes at once, the amp's gain decreases slightly, so a chord is not much louder than a single note. The gain recovers as the notes decay. A single note is never affected. The gain changes slowly, so sag does not introduce distortion.

After the voices are combined, the signal passes through the pickup's treble roll-off, the BASS and TREBLE tone controls, DRIVE, the speaker, the phaser, the chorus, the tremolo, the reverb and LEVEL, in that order.

Tines plays up to 8 notes at once. In Legato play mode, playing a note while another is held changes the pitch of the vibrating bar without striking it again.

## The screen

The screen is divided into sections, each with a heading bar. The sections are arranged from top to bottom as follows:

- **INSTRUMENT**, containing the model and pickup keys and a picture of the mechanism
- **HAMMER** and **BAR**, side by side
- **PICKUP**, **KEYBOARD** and **AMP**, side by side
- **PHASER**, **CHORUS** and **TREMOLO**, side by side
- **REVERB** and **OUTPUT**, side by side

Use the scroll bar at the right edge of the screen to access the lower sections.

In addition to knobs, the screen has two types of control:

- **Rows of keys.** The three model keys (TINE, REED and PLUCK) and the two pickup keys (COIL and PLATE) allow you to select an option directly. Click a key to select it. The selected key has a thick outline.
- **Step boxes.** The SPEAKER, MOVES and TYPE boxes display the current setting. Each click selects the next setting. Clicking the box at the last setting returns it to the first setting.

The **OCTAVE** knob has five fixed positions, each indicated by a tick mark.

When you hover over a control, the title line displays its full name and current value. Some full names differ from the labels on the screen. For example, the HARD knob is shown as HAMMER, the phaser's DEPTH knob as PHASER, and the TYPE box as REVERB TYPE.

Some controls determine how each note is struck. Changes to these controls affect only notes played after the adjustment. These controls are HARD, TOUCH, VEL, KNOCK, BELL and TONEBAR. All other controls also affect notes that are already sounding.

On the routing screen, the engine's controls are grouped under the tabs INSTRUMENT, HAMMER, BAR, PICKUP, AMP, PHASER, CHORUS, TREMOLO, REVERB and OUTPUT. OCTAVE and SCATTER are under the INSTRUMENT tab, although they appear in the KEYBOARD section on the screen. Tines has no trigger functions for P1 and P2.

## INSTRUMENT

The INSTRUMENT section contains the model keys, the pickup keys and a picture of the mechanism.

| Control | What it does |
|---|---|
| **TINE / REED / PLUCK** | Selects the model. The title line displays the full name (**Tine**, **Reed** or **Plucked reed**). See the table below. |
| **COIL / PLATE** | Selects the pickup type. The title line displays **Coil (magnetic)** or **Plate (electrostatic)**. **COIL** responds to the speed of the bar's movement, producing a bright tone with prominent high overtones (the bell-like sound controlled by BELL). **PLATE** responds to the bar's position and produces a more hollow, darker tone. On low notes, PLATE increases the level of the harmonics relative to the fundamental (the note's main pitch). |

Each model has its own overtone pitches, overtone levels, hammer characteristics and decay times.

| Model | What it is |
|---|---|
| **TINE** | A thin tine joined to a tonebar and struck by a hammer. The overtones are strong and decay relatively slowly, producing a clear bell-like attack. Notes sustain longer than in the other models. At DECAY's centre setting, a low bass note takes about 26 seconds to fade away, a note near middle C takes about 10 seconds, and the highest notes take about 1.5 seconds. |
| **REED** | A flat steel reed struck by a hammer. The reed has a small tuning weight at its tip, which raises the pitches of its overtones. Its overtones are weaker and decay faster than those of the tine, and its hammer is softer. After a hard strike, the note's level initially decreases more quickly than in the TINE model. At DECAY's centre setting, notes take about 10 seconds to fade away in the bass, about 5.5 seconds near middle C and about 1.2 seconds at the highest pitches. |
| **PLUCK** | A reed that is bent by a sticky pad and then released rather than struck. The overtones are much weaker, and the attack is gentler because the bar is initially stationary. The hammer thump set by KNOCK is half as strong as in the other models. At DECAY's centre setting, notes take about 6.5 seconds to fade away in the bass, about 3.5 seconds near middle C and about 1 second at the highest pitches. |

### The picture

The picture to the right of the keys displays the mechanism, the pickup's response and the resulting waveform. It updates when you change the model, the pickup, HARD, TOUCH, CLOSE or OFFSET.

- **The mechanism** (on the left): The bar is clamped to a post at its left end. A dotted horizontal line indicates the centre of the pickup. The bar's resting position is above this line by the distance set by OFFSET. Two faint lines around the bar indicate its range of movement. The TINE model shows the tonebar above the tine and a small tuning spring. The REED model shows the tuning weight as a dot at the reed's tip. The TINE and REED models show a hammer below the bar. Higher HARD settings reduce the displayed size of the hammer head. The head is displayed as a solid disc when HARD is above its centre setting and as a ring when it is below. The PLUCK model shows a pad on an arm above the bar instead of a hammer. A coil pickup is shown as a pole piece and coil to the right of the bar's tip. A plate pickup is shown as a shaded slot that the bar's tip enters.
- **The pickup's curve** (in the middle): The curve shows the strength of the pickup's response at each position of the bar. The curve is oriented sideways and uses the same vertical scale as the mechanism. Each vertical position on the curve therefore corresponds to the same vertical position of the bar. The portion of the curve corresponding to the bar's range of movement is darker and thicker. A short vertical bar to its left indicates this range, and a small tick marks the bar's resting position. If this portion of the curve is nearly straight, the tone has little harmonic distortion. If it includes the bend or peak of the curve, additional harmonics are produced. The coil's response curve has a rounded peak and long sloping sides. The plate's response curve has a flat middle section, sloping sides and rounded corners.
- **The waveform** (on the right): The display shows two cycles of the pickup's output for the indicated range of movement. The waveform represents only the pickup's effect on the bar's main vibration. It does not include the overtones, the amp or the effects.

When no note is playing, the picture shows the range of movement produced by a strike at full velocity with the current TOUCH setting. While notes are playing, it shows the range of movement of the most recently played note. This range decreases as the note decays. CLOSE also changes the scale of the picture. Increasing CLOSE makes the pickup's curve narrower relative to the bar's range of movement and moves the displayed coil pickup closer to the bar's tip.

## HAMMER

| Control | What it does |
|---|---|
| **HARD** | Sets the hardness of the hammer tip, from soft felt to hard. The title line displays the setting as HAMMER, from −100 % to +100 %. At 0 %, the hammer uses the selected model's default hardness. A harder tip increases the level of the bar's overtones, producing a more pronounced bell-like attack and a metallic impact sound on bass notes. A softer tip produces a less bright attack. With the PLUCK model, HARD determines how abruptly the pad releases the bar. Harder settings produce more overtones. |
| **TOUCH** | Sets the strength of the hammer strike at full velocity. A harder strike produces a louder, brighter note and increases the amplitude of the bar's movement across the pickup, resulting in more distortion. The picture shows the resulting range of movement. |
| **VEL** | Sets how much velocity reduces the strength of the strike. At higher settings, playing softly produces quieter, less bright notes, and playing harder produces louder notes with more distortion. At zero, every note is struck with the same force, regardless of velocity. |
| **KNOCK** | Sets the level of the hammer's impact sound. This consists of a short, low-frequency thump when the hammer strikes and a short burst of noise that introduces slight variations between strikes. At zero, neither the thump nor the noise is produced. |

## BAR

| Control | What it does |
|---|---|
| **BELL** | Sets the level of the bar's high overtones, which produce the bell-like sound at the start of each note. The title line shows the level change in decibels, with 0 dB at the centre position and +12 dB at the maximum setting. At the minimum setting, the title line shows **Off** and the overtones are removed. |
| **RING** | Sets the decay time of the overtones, from a quarter to four times the model's default overtone decay time. The title line shows the multiplier, from x0.25 to x4.00. Higher overtones always decay faster than lower ones. The overtone duration is limited to twice the duration of the note itself, so very high RING settings have less effect when DECAY is low. |
| **TONEBAR** | Sets the level of a second resonance at a frequency very close to the note's pitch. This resonance produces slow beating, extends the second stage of the note's decay, and remains faintly audible after the damper stops the note. At zero, the second resonance is disabled. TONEBAR works with all three models. |
| **DECAY** | Sets the decay time of a held note, from a quarter to four times the model's default decay time. The title line shows the multiplier, from x0.25 to x4.00. The model descriptions in the INSTRUMENT section specify the decay times at the centre setting. |
| **RELEASE** | Sets how quickly the damper stops the bar after you release the key, from 30 milliseconds to 3 seconds. The release time is longer for bass notes, as on a real instrument with larger bars. The damper reduces the overtones more quickly than the note itself. The tonebar resonance is damped least, allowing it to remain faintly audible as described under TONEBAR. |

## PICKUP

| Control | What it does |
|---|---|
| **CLOSE** | Sets the distance between the pickup and the bar. When the pickup is far from the bar, each strike uses only a small portion of the pickup's response, producing a tone with few harmonics at every velocity. When the pickup is close to the bar, soft strikes can still produce a tone with few harmonics, but hard strikes produce a rougher tone with more harmonics (bark). CLOSE changes the tone rather than the level because the engine compensates for changes in level. |
| **OFFSET** | Sets the resting position of the bar relative to the centre of the pickup. The title line shows the distance in pickup widths. The range depends on the pickup type. Like CLOSE, OFFSET changes the tone rather than the level. See below. |

**OFFSET with a coil pickup** ranges from 0 to 2.40 widths. At 0, the bar is centred on the pickup. The note has very little fundamental and sounds hollow, with an apparent pitch one octave higher. The default of 30 % (0.24 widths) positions the bar slightly off-centre, producing a typical tine electric piano tone. Increasing OFFSET reduces the octave effect and increases the level of the fundamental. At the maximum setting, the bar is far from the centre, producing a tone dominated by the fundamental.

**OFFSET with a plate pickup** ranges from 0.25 to 1.50 widths. At low settings, the bar rests within the flat portion of the plate's response curve. At the default of 30 %, the bar rests just beyond the edge of the flat portion. Soft notes have few harmonics. Harder strikes flatten one side of the waveform, producing a hollow, reedy tone. Hard strikes flatten both sides of the waveform, producing bark. At 60 %, the bar rests in the middle of the sloping portion of the response curve. At the maximum setting, it rests at the far edge of the slope.

## KEYBOARD

| Control | What it does |
|---|---|
| **OCTAVE** | Transposes every note by up to two octaves in either direction. The knob has five positions, and the title line shows the setting, from −2 to +2. |
| **SCATTER** | Introduces small variations between keys in tuning (up to 7 cents, or hundredths of a semitone), level, decay time, resting position relative to the pickup, overtone tuning and overtone level. This simulates the variations between keys found in older instruments. The variations are fixed for each key and remain consistent each time the key is played. At zero, the keys are almost identical. |

## AMP

| Control | What it does |
|---|---|
| **BASS** | Boosts or cuts the low frequencies by up to 12 dB. The centre position is 0 dB. |
| **TREBLE** | Boosts or cuts the high frequencies by up to 15 dB. The centre position is 0 dB. |
| **DRIVE** | Increases the amp's gain by up to 32 dB and passes the signal through a soft clipper. Low settings produce mild saturation, medium settings produce more pronounced distortion, and high settings produce clipping. The lowest frequencies bypass the clipper to preserve the low-frequency content of bass notes and chord roots. High frequencies are gradually attenuated as DRIVE increases. The engine reduces the level to compensate for the additional gain. At zero, the title line shows **Clean** and the amp adds no distortion. |
| **SPEAKER** (box shows **DIRECT**, **CABINET**, **COMBO** or **SMALL**) | Selects the speaker response applied to the amp output. Click the box to select the next speaker. **DIRECT** applies no speaker response and preserves the full frequency range. **CABINET** (Large cabinet) has a strong bass response with a slight boost around 120 Hz, a small reduction in the middle frequencies and a treble roll-off above about 5 kHz. **COMBO** (Open combo) has less deep bass, reduced low-middle frequencies, a pronounced peak around 2.6 kHz and a treble roll-off above about 4.6 kHz. **SMALL** (Small speakers) removes the deep bass, has a peak around 1 kHz and a treble roll-off above about 3.6 kHz, producing a sound with limited bass and prominent middle frequencies. |

## PHASER

A **phaser** mixes the original signal with a copy processed through a set of filters whose frequencies vary periodically. This produces notches in the frequency spectrum that gradually shift in frequency.

| Control | What it does |
|---|---|
| **DEPTH** | Sets the amount of the phaser effect. At the maximum setting, the dry and swept signals are mixed in equal amounts, producing the deepest notches. At zero, the phaser is off. |
| **RATE** | Sets the sweep rate, from 0.05 Hz (one sweep every 20 seconds) to 8 Hz. |
| **COLOUR** | Sets the phaser's feedback. Higher settings produce more pronounced sweeps and a tone that more closely resembles vowel sounds. |

## CHORUS

The **chorus** mixes the original signal with slightly delayed copies whose delay times vary continuously. This produces a fuller sound with greater stereo separation.

| Control | What it does |
|---|---|
| **DEPTH** | Sets the amount of the chorus effect. At zero, the chorus is off. |
| **RATE** | Sets the chorus rate, from 0.1 Hz to 5 Hz. At higher rates, the engine reduces the amount of delay modulation to limit pitch fluctuations. |

## TREMOLO

A **tremolo** varies the volume of the signal in a regular cycle. Tines can also use tremolo to vary the relative levels of the left and right outputs.

| Control | What it does |
|---|---|
| **DEPTH** | Sets the depth of the tremolo. At the maximum setting, the level falls to zero at the lowest point of each cycle (with LEVEL), or one output falls to zero while the other is at full level (with PAN and CHOP). At zero, the tremolo is off. The average level remains constant as you adjust DEPTH. |
| **RATE** | Sets the tremolo rate, from 0.5 Hz to 12 Hz. |
| **MOVES** (box shows **LEVEL**, **PAN** or **CHOP**) | Selects how the tremolo affects the outputs. Click the box to select the next setting. **LEVEL** increases and decreases the volume of both outputs together. **PAN** varies the relative levels of the left and right outputs smoothly. **CHOP** (Chopped pan) also varies the relative levels of the two outputs, but the transitions are more abrupt. |

## REVERB

| Control | What it does |
|---|---|
| **AMOUNT** | Sets the amount of reverb. Increasing AMOUNT slightly reduces the level of the dry signal. At zero, no reverb is applied. |
| **DECAY** | Sets the reverb decay time. With ROOM, the range is from 300 milliseconds to 2.4 seconds. With HALL, the range is from 1 second to 8 seconds. With SPRING, the title line shows a percentage. |
| **TYPE** (box shows **SPRING**, **ROOM** or **HALL**) | Selects the type of reverb. Click the box to select the next type. **SPRING** simulates the spring reverb tank built into many amps. **ROOM** simulates a small space, and **HALL** simulates a large space. |

## OUTPUT

| Control | What it does |
|---|---|
| **LEVEL** | Sets the output level. Peaks above about 4.5 V are softly clipped to avoid harsh clipping when playing loud chords. |

## Tips

- **Use TOUCH, CLOSE and VEL together to adjust bark.** TOUCH and CLOSE determine the amount of bark at full velocity. VEL determines how much lower velocities reduce the bark. With a high VEL setting, soft strikes produce fewer harmonics and hard strikes produce more bark.
- **For a pure, bell-like tone**, select COIL, decrease CLOSE, increase OFFSET, and increase BELL and HARD. Increasing RING extends the decay time of the overtones.
- **For a hollow tone an octave higher**, select COIL and set OFFSET to its minimum. Gradually increase OFFSET to restore the fundamental.
- **For a reedy, nasal tone**, select REED and PLATE. Increase TOUCH and CLOSE for more bark. Increase DRIVE and select the COMBO or SMALL speaker for a more pronounced distortion.
- **Use TONEBAR to introduce slow beating** in sustained notes. Increase DECAY for longer notes. Increase RELEASE to extend the decay after the keys are released.
- **Use a small amount of SCATTER** to introduce variations between keys, as found on older instruments.
- **For a stereo tremolo**, set MOVES to PAN or CHOP and use a moderate RATE setting. For a traditional amp tremolo, select LEVEL.
- **Refer to the picture when adjusting the pickup.** The darker portion of the curve indicates the bar's range of motion. If this range includes the bend or peak of the curve, the note will produce bark.
- **Useful P1/P2 modulation targets** include OFFSET and CLOSE, which affect the tone of notes that are already sounding. DRIVE, TREMOLO DEPTH and PHASER DEPTH are also useful targets. TOUCH, HARD, BELL and KNOCK affect only the next note struck, so modulating these controls changes the characteristics of each new strike.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
