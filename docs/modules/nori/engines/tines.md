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

The screen has five views. Use the scroll bar at the right edge of the screen to move between them.

1. **The mechanism**: INSTRUMENT (the model keys), PICKUP (the pickup keys, CLOSE and OFFSET) and HAMMER
2. **The keyboard**: KEYBOARD and BAR
3. **The amp**: AMP and SPEAKER
4. **The pedals**: PHASER, CHORUS and TREMOLO
5. **The room**: REVERB and OUTPUT

Each view has a picture above its controls. The pictures reflect the current settings and are animated while you play. The hammer and bar animations are slowed down to make their movement visible.

The model, pickup, speaker, tremolo type and reverb type are selected using groups of keys, with one key for each available setting. Click a key to select the corresponding setting. The selected key is dark. You can also select a speaker or room by clicking its picture.

The **OCTAVE** knob has five fixed positions, each indicated by a tick mark.

When you hover over a control, the title line displays its full name and current value. Some control names differ from their on-screen labels. For example, the HARD knob is displayed as HAMMER, the phaser's DEPTH knob as PHASER, the MOVES keys as TREMOLO TYPE, and the reverb keys as REVERB TYPE.

Some controls determine how each note is struck. Changes to HARD, TOUCH, VEL, KNOCK, BELL and TONEBAR affect only notes played after the adjustment. All other controls also affect notes that are already sounding.

On the routing screen, the engine's controls are organized under the tabs INSTRUMENT, HAMMER, BAR, PICKUP, AMP, PHASER, CHORUS, TREMOLO, REVERB and OUTPUT. OCTAVE and SCATTER are under the INSTRUMENT tab, although they appear under KEYBOARD on the main screen. The pickup type is also under the INSTRUMENT tab, although its keys appear under PICKUP. Tines has no trigger functions for P1 and P2.

## INSTRUMENT

The first view contains the model keys, the pickup keys and an illustration of the mechanism.

| Control | What it does |
|---|---|
| **TINE / REED / PLUCK** | Selects the model. The title line displays the full name (**Tine**, **Reed** or **Plucked reed**). See the table below. |
| **COIL / PLATE** | Selects the pickup type. The title line displays **Coil (magnetic)** or **Plate (electrostatic)**. **COIL** responds to the speed of the bar's movement and produces a bright tone with prominent high overtones (the bell-like sound controlled by BELL). **PLATE** responds to the bar's position and produces a more hollow, darker tone. On low notes, PLATE increases the level of the harmonics relative to the fundamental (the note's main pitch). |

Each model has its own overtone pitches, overtone levels, hammer characteristics and decay times.

| Model | What it is |
|---|---|
| **TINE** | A thin tine attached to a tonebar and struck by a hammer. The overtones are strong and decay relatively slowly, producing a clear bell-like attack. Notes sustain longer than in the other models. At DECAY's centre setting, a low bass note takes about 26 seconds to decay, a note near middle C takes about 10 seconds, and the highest notes take about 1.5 seconds. |
| **REED** | A flat steel reed struck by a hammer. The reed has a small tuning weight at its tip, which raises the pitches of its overtones. The overtones are weaker and decay faster than those of the TINE model. The hammer is also softer. After a hard strike, the note's level initially decreases faster than in the TINE model. At DECAY's centre setting, notes take about 10 seconds to decay in the bass, about 5.5 seconds near middle C and about 1.2 seconds at the highest pitches. |
| **PLUCK** | A reed that is bent by a sticky pad and then released instead of being struck. The overtones are much weaker, and the attack is gentler because the bar is initially stationary. The hammer thump controlled by KNOCK is half as strong as in the other models. At DECAY's centre setting, notes take about 6.5 seconds to decay in the bass, about 3.5 seconds near middle C and about 1 second at the highest pitches. |

### The picture

The picture in the first view shows the mechanism, the pickup's response and the resulting waveform, arranged from left to right.

- **The mechanism**: A hand presses a key, causing a hammer with a felt head to strike the bar. The bar vibrates in front of the pickup. The TINE model shows a tine with its tonebar and tuning spring. The REED model shows a reed with its tuning weight. The PLUCK model shows a reed with a sticky pad attached to an arm that is lifted by the key. The coil pickup is represented by a pole piece inside a coil. The plate pickup is represented by a block behind the tip of the bar. OFFSET changes the position of the pickup relative to the bar. Higher HARD settings make the hammer's felt appear smaller and darker. The pale wedge at the bar indicates the amount of movement at full velocity, as set by TOUCH. The darker wedge inside it indicates the amount of movement for a soft strike, as set by VEL. The lines extending from the point of impact become longer as KNOCK is increased.
- **The pickup's curve**: The curve shows the strength of the pickup's response at each position of the bar. The curve is displayed sideways so that each vertical position on the curve corresponds to the same vertical position at the bar. The section of the curve corresponding to the bar's range of movement is darker. A dot indicates the bar's movement along this section. If this section is nearly straight, the tone contains little harmonic distortion. If it includes the bend or peak of the curve, the pickup produces additional harmonics. The coil's curve has a rounded peak and long sloping sides. The plate's curve has a flat middle section, sloping sides and rounded corners. Increasing CLOSE narrows the curve relative to the bar's range of movement.
- **The waveform**: The display shows two cycles of the pickup's output for the indicated bar movement. The waveform shows only the pickup's effect on the bar's fundamental vibration. It does not include the overtones, the amp or the effects.

When no note is playing, the picture shows the movement produced by a strike at full velocity. While notes are playing, it shows the movement of the most recently played note. The amount of movement decreases as the note decays.

## HAMMER

These controls are in the first view.

| Control | What it does |
|---|---|
| **HARD** | Sets the hardness of the hammer tip, from soft felt to hard. The title line displays this setting as HAMMER, from −100 % to +100 %. At 0 %, the hammer uses the default hardness of the selected model. A harder tip increases the level of the bar's overtones, producing a more pronounced bell-like attack and a metallic impact sound on bass notes. A softer tip produces a less bright attack. In the PLUCK model, HARD controls how quickly the pad releases the bar. Harder settings produce more overtones. |
| **TOUCH** | Sets the force of the hammer strike at full velocity. Increasing the force makes the note louder and brighter. It also increases the amplitude of the bar's movement across the pickup, which increases distortion. The picture shows the resulting range of movement. |
| **VEL** | Controls how much lower velocities reduce the force of the hammer strike. At higher settings, low velocities produce quieter, less bright notes, while high velocities produce louder notes with more distortion. At zero, the hammer strikes every note with the same force, regardless of velocity. |
| **KNOCK** | Sets the level of the hammer's impact sound. The sound consists of a brief, low-frequency thump when the hammer strikes and a short burst of noise that adds slight variation between strikes. At zero, both components are disabled. |

## BAR

![The keyboard view of the Tines engine](../images/tines_keyboard.jpg)

These controls are located in the second view. The graph above them shows the overtones at the start of a note, the decay of the note, the beating produced by the tonebar, and the effect of the damper. A bead moves along the graph while the note sounds. The graph is not to scale.

| Control | What it does |
|---|---|
| **BELL** | Sets the level of the bar's high overtones, which produce the bell-like sound at the start of each note. The title line shows the level change in decibels, with 0 dB at the centre position and +12 dB at the maximum setting. At the minimum setting, the overtones are disabled and the title line shows **Off**. |
| **RING** | Sets the decay time of the overtones, from a quarter to four times the model's default overtone decay time. The title line shows the multiplier, from x0.25 to x4.00. Higher overtones always decay faster than lower overtones. The overtone duration cannot exceed twice the duration of the note itself. As a result, very high RING settings have less effect when DECAY is low. |
| **TONEBAR** | Sets the level of a second resonance at a frequency very close to the note's pitch. This resonance produces slow beating, lengthens the second stage of the note's decay, and remains faintly audible after the damper stops the note. At zero, the second resonance is disabled. TONEBAR works with all three models. |
| **DECAY** | Sets the decay time of a held note, from a quarter to four times the model's default decay time. The title line shows the multiplier, from x0.25 to x4.00. The model descriptions in the INSTRUMENT section specify the decay times at the centre setting. |
| **RELEASE** | Sets how quickly the damper stops the bar after you release the key, from 30 milliseconds to 3 seconds. The release time is longer for bass notes, as on a real instrument with larger bars. The damper reduces the level of the overtones more quickly than the level of the note itself. The damper has the least effect on the tonebar resonance, which remains faintly audible as described under TONEBAR. |

## PICKUP

These controls are located in the first view, beside the COIL and PLATE keys.

| Control | What it does |
|---|---|
| **CLOSE** | Sets the distance between the pickup and the bar. When the pickup is far from the bar, each strike uses a small portion of the pickup's response, producing a tone with few harmonics at all velocities. When the pickup is close to the bar, soft strikes can still produce a tone with few harmonics, while hard strikes produce a rougher tone with more harmonics (bark). CLOSE changes the tone rather than the level because the engine compensates for level changes. |
| **OFFSET** | Sets the resting position of the bar relative to the centre of the pickup. The title line displays the distance in pickup widths. The range depends on the pickup type. Like CLOSE, OFFSET changes the tone rather than the level. See below. |

**OFFSET with a coil pickup** ranges from 0 to 2.40 widths. At 0, the bar is centred on the pickup. The note has a weak fundamental and sounds hollow, with an apparent pitch one octave higher. At the default setting of 30 % (0.24 widths), the bar is slightly off-centre, producing a typical tine electric piano tone. Increasing OFFSET reduces the octave effect and increases the level of the fundamental. At the maximum setting, the bar is far from the centre, and the fundamental dominates the tone.

**OFFSET with a plate pickup** ranges from 0.25 to 1.50 widths. At low settings, the bar rests within the flat portion of the plate's response curve. At the default setting of 30 %, the bar rests just beyond the edge of the flat portion. Soft strikes produce notes with few harmonics. Harder strikes flatten one side of the waveform, producing a hollow, reedy tone. Hard strikes flatten both sides of the waveform, producing bark. At 60 %, the bar rests in the middle of the sloping portion of the response curve. At the maximum setting, the bar rests at the far edge of the slope.

## KEYBOARD

The second view displays three octaves of bars above a keyboard. Held keys appear dark, and the bars of sounding notes oscillate. Notes outside the three displayed octaves are represented by bars with the same note name. OCTAVE changes the length of the bars, and SCATTER introduces variations in their lengths.

| Control | What it does |
|---|---|
| **OCTAVE** | Transposes every note by up to two octaves in either direction. The knob has five positions. The title line displays the current setting, from −2 to +2. |
| **SCATTER** | Introduces small variations between keys in tuning (up to 7 cents, or hundredths of a semitone), level, decay time, resting position relative to the pickup, overtone tuning and overtone level. This simulates the differences between individual keys in older instruments. The variations are fixed for each key and do not change between successive notes played on that key. At zero, the keys are almost identical. |

## AMP and SPEAKER

![The amp view of the Tines engine](../images/tines_amp.jpg)

The amp view shows the valves, tone curve and connection to the selected speaker. The valves glow in response to the signal and glow more brightly as DRIVE is increased. BASS and TREBLE adjust the shape of the tone curve.

| Control | What it does |
|---|---|
| **BASS** | Boosts or cuts the low frequencies by up to 12 dB. The centre position is 0 dB. |
| **TREBLE** | Boosts or cuts the high frequencies by up to 15 dB. The centre position is 0 dB. |
| **DRIVE** | Increases the amp's gain by up to 32 dB and passes the signal through a soft clipper. Low settings produce mild saturation, medium settings produce more pronounced distortion, and high settings produce clipping. The lowest frequencies bypass the clipper to preserve the low-frequency content of bass notes and chord roots. High frequencies are gradually attenuated as DRIVE increases. The engine reduces the level to compensate for the additional gain. When DRIVE is set to zero, the title line shows **Clean** and the amp adds no distortion. |
| **SPEAKER** (**DIRECT**, **CABINET**, **COMBO** or **SMALL**) | Selects the speaker response applied to the amp output. Click a key or the picture of a speaker to select it. **DIRECT** applies no speaker response and preserves the full frequency range. **CABINET** (Large cabinet) has a strong bass response with a slight boost around 120 Hz, a small reduction in the middle frequencies and a treble roll-off above about 5 kHz. **COMBO** (Open combo) has less deep bass, reduced low-middle frequencies, a pronounced peak around 2.6 kHz and a treble roll-off above about 4.6 kHz. **SMALL** (Small speakers) removes the deep bass, has a peak around 1 kHz and a treble roll-off above about 3.6 kHz, producing a sound with limited bass and prominent middle frequencies. |

## PHASER

![The pedal view of the Tines engine](../images/tines_pedals.jpg)

The phaser, chorus and tremolo are displayed as three pedals. Each pedal has a window that displays its effect. The lamp and the window are animated in time with the sound. When DEPTH is at zero, the window is pale and the lamp is off.

A **phaser** mixes the original signal with a copy processed through a set of filters whose frequencies vary periodically. This creates notches in the frequency spectrum that gradually change position.

| Control | What it does |
|---|---|
| **DEPTH** | Sets the amount of the phaser effect. At the maximum setting, the dry and swept signals are mixed in equal amounts, producing the deepest notches. At zero, the phaser is off. |
| **RATE** | Sets the sweep rate, from 0.05 Hz (one sweep every 20 seconds) to 8 Hz. |
| **COLOUR** | Sets the phaser's feedback. Higher settings make the sweeps more pronounced and the tone more similar to vowel sounds. |

## CHORUS

The **chorus** mixes the original signal with slightly delayed copies whose delay times vary continuously. This produces a fuller sound with greater stereo separation.

| Control | What it does |
|---|---|
| **DEPTH** | Sets the amount of the chorus effect. At zero, the chorus is off. |
| **RATE** | Sets the chorus rate, from 0.1 Hz to 5 Hz. At higher rates, the engine reduces the amount of delay modulation to limit pitch fluctuations. |

## TREMOLO

A **tremolo** varies the volume of a signal in a regular cycle. On Tines, tremolo can also vary the relative levels of the left and right outputs.

| Control | What it does |
|---|---|
| **DEPTH** | Sets the depth of the tremolo. At maximum depth, the volume falls to zero at the lowest point of each cycle in LEVEL mode. In PAN and CHOP modes, one output falls to zero while the other is at full level. At zero depth, the tremolo is off. The average level remains constant as you adjust DEPTH. |
| **RATE** | Sets the tremolo rate, from 0.5 Hz to 12 Hz. |
| **MOVES** (**LEVEL**, **PAN** or **CHOP**) | Selects how the tremolo affects the outputs. **LEVEL** varies the volume of both outputs together. **PAN** smoothly varies the relative levels of the left and right outputs. **CHOP** (Chopped pan) varies the relative levels in the same way, but with more abrupt transitions. |

## REVERB

![The room view of the Tines engine](../images/tines_room.jpg)

The display shows a spring tank, a room and a hall, each above its corresponding key. Increasing AMOUNT darkens the rings in the selected picture. Increasing DECAY increases the number of rings.

| Control | What it does |
|---|---|
| **AMOUNT** | Sets the amount of reverb. Increasing AMOUNT slightly reduces the level of the dry signal. At zero, no reverb is applied. |
| **DECAY** | Sets the reverb decay time. With ROOM, the range is from 300 milliseconds to 2.4 seconds. With HALL, the range is from 1 second to 8 seconds. With SPRING, the title line displays a percentage. |
| **SPRING**, **ROOM**, **HALL** | Selects the type of reverb. Click a key or the picture above it. **SPRING** simulates the spring reverb tank built into many amplifiers. **ROOM** simulates a small space, and **HALL** simulates a large space. |

## OUTPUT

| Control | What it does |
|---|---|
| **LEVEL** | Sets the output level. The adjacent meter displays the output level. Peaks above about 4.5 V are softly clipped to prevent harsh clipping when playing loud chords. |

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
