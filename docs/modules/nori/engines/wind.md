# Wind

![The Wind engine](../images/engine_wind.jpg)

Wind is a physical model of instruments that use air to produce sound. It models three groups of instruments: **flue pipes** (organ principal, flute, bourdon and string pipes, the recorder, pan pipes and the ocarina), **beating reeds** (the organ reed stop, the vox humana, the oboe and the clarinet) and **free reeds** (the harmonium, the accordion and the harmonica). Each note can sound up to six organ ranks at once, plus a detuned second rank. Wind can be used for pipe organ registrations, solo flute and reed parts, wind ensembles, accordion and harmonium chords, and breathy pads.

## How it makes sound

Each instrument in Wind consists of two parts: an **exciter**, which converts a steady stream of air into vibration, and a **pipe** (or a reed and its chamber), which determines the pitch and most of the tone. Wind uses three kinds of exciter:

- **Flue pipes.** In a flue pipe, a flat jet of air from a narrow slot blows across a sharp edge called the **lip** at the pipe's mouth. The air inside the pipe causes the jet to alternate between the two sides of the lip. This maintains the vibration of the air inside the pipe. Recorders and tin whistles work in the same way. The time it takes for the jet to travel from the slot to the lip determines which note the pipe produces. At low pressure, the jet moves slowly. If it becomes too slow, the pipe stops producing a tone. At normal pressure, the pipe sounds its fundamental. At high pressure, the jet moves fast enough for the pipe to sound its next register. This is called **overblowing**. An open pipe overblows to the octave above its fundamental. A **stopped** pipe, which is closed at the top, sounds an octave lower than an open pipe of the same length. It produces mainly odd-numbered harmonics, giving it a hollow tone. It overblows to the twelfth (an octave and a fifth) rather than the octave. The ocarina has a closed vessel rather than a tube, giving it an almost pure tone.
- **Beating reeds.** In a beating reed instrument, a thin blade of cane or metal (the reed) covers an opening at the end of a tube. Air pressure from the player's breath or the organ's air supply pushes the reed against the opening. Sound waves returning through the tube cause the reed to open and close once per cycle. A **cylindrical** tube (the clarinet, the vox humana) produces mainly odd-numbered harmonics. A **conical** tube (the oboe, the organ reed stop) produces all harmonics. A reed requires a minimum pressure to produce a tone. Excessive pressure holds the reed shut.
- **Free reeds.** In a free reed, a metal tongue vibrates through a closely fitting slot without touching its edges. The stiffness and mass of the tongue determine its pitch, so the reed does not require a tube. Each oscillation opens and closes the slot, allowing a pulse of air to pass through. A small chamber behind the reed affects the tone. Harmoniums, accordions and harmonicas use free reeds.

The model also simulates the **wind**, or air supply, of the instrument:

- **The rise and fall of the wind.** The pressure of each note increases when the note starts and decreases when it ends. Large, low-pitched pipes take longer to produce a tone than small, high-pitched pipes.
- **The chest.** On an organ, all the pipes stand on one wind chest. In Wind, the **tremulant** (a periodic variation in wind pressure) and the **sag** (a reduction in pressure when many pipes sound at once) affect all sounding notes together. As a result, the pitch and level of all notes in a held chord vary together.
- **Chiff and breath.** **Chiff** is the short noise and pitch transient at the beginning of a note, before the pipe produces a steady tone. In a flue pipe, this includes a brief tone an octave above the fundamental. A beating reed produces a short popping sound, while a free reed produces a short, sharp transient. **Breath** is the noise produced by the airflow.

The pitch of physical pipes and reeds varies with air pressure. Wind measures and corrects these pitch variations for each instrument, keeping the pipes in tune across the entire pressure range. The PUSH control lets you reintroduce an adjustable amount of pressure-dependent pitch variation.

Each voice is mono. After the voices are summed, the signal passes through a body resonance, a tone control and a stereo reverb (the **room**). The reverb provides the stereo image. A soft limiter at the output leaves single notes unaffected and reduces the peaks of loud, full chords.

Wind plays up to 8 notes at once. Each note includes all the ranks set using the RANKS sliders.

## The screen

The screen consists of five views, arranged from top to bottom. Each view contains a drawing and the controls that affect it:

1. **The instrument.** The view contains the instrument keys, a drawing of the selected instrument, and the WIND and PLAY controls.
2. **Inside the instrument.** The view contains a cross-section of the selected instrument and the EXCITER and PIPE controls.
3. **The ranks.** The view contains the RANKS sliders, with a pipe above each slider.
4. **The wind chest.** The view contains the TREMULANT and CHEST controls.
5. **The room.** The view contains the ROOM controls, LEVEL and the output meter.

Use the scroll bar at the right edge of the screen to move between the views.

The drawings show the current settings and respond to the notes you play. Except for the instrument keys, the controls are knobs and sliders.

The LIP, BITE, BORE and BRIGHT knobs adjust their parameters **relative to the instrument's own voicing**. At the centre position, each knob uses the original setting for the selected instrument. Turning the knob left or right adjusts the parameter relative to that setting. Selecting a different instrument does not change the knob positions. The adjustments are applied relative to the newly selected instrument's own voicing.

Hover over a control to see its exact value in the title line. The readout uses the following units:

- Milliseconds or seconds for SPEECH, RELEASE, the tremulant DELAY, GLIDE and the room's DECAY.
- Hertz for the tremulant RATE.
- Cents (hundredths of a semitone) for PUSH, displayed as a range such as `+/-8 cents`, and for DETUNE, which displays `Off` at its lowest settings.
- Semitones for BEND.
- A signed percentage from −100 % to +100 % for LIP, BITE, BORE and BRIGHT, where 0 % corresponds to the instrument's own voicing.
- Percentages for the other knobs and the sliders.

Hover over an instrument key to see the selected instrument in the title line, for example `INSTRUMENT VOX HUMANA`.

On the routing screen, the engine's controls are grouped under the tabs INSTRUMENT, WIND, EXCITER, PIPE, RANKS, CHEST, PLAY and ROOM. LIP is listed as Embouchure. The three tremulant knobs are listed under CHEST as Tremulant depth, Tremulant rate and Tremulant delay. The room's SIZE and DECAY are listed under ROOM as Room size and Room decay. LEVEL is also listed under ROOM. Wind has no trigger functions.

## INSTRUMENT

The first view is used to select the instrument and to monitor the notes and the wind pressure.

### The instrument keys

The fourteen keys are arranged in two rows. The top row contains the flue pipes. The bottom row contains the beating reeds, followed by the free reeds. Click a key to select an instrument. The selected key is dark. Changing the instrument does not change the positions of any knobs or sliders.

| Key | Family | What it is |
|---|---|---|
| **PRINCIPAL** | Flue, open | The main open organ pipe. |
| **FLUTE** | Flue, open | An open flute pipe with a softer tone and fewer upper harmonics than the principal. |
| **BOURDON** | Flue, stopped | A stopped organ pipe with a hollow tone containing mainly odd-numbered harmonics. |
| **STRING** | Flue, open | A narrow organ pipe with a bright, thin tone that imitates bowed strings. It takes longer to produce a steady tone than the other pipes, as real string-toned pipes do. |
| **RECORDER** | Flue, open | A recorder with a pronounced chiff. |
| **PAN PIPES** | Flue, stopped | Stopped cane pipes with a breathy tone. |
| **OCARINA** | Flue, vessel | A vessel flute with an almost pure tone. |
| **ORGAN REED** | Beating reed, conical | An organ reed stop with a bright tone. |
| **VOX** | Beating reed, cylindrical | The vox humana, an organ reed stop designed to imitate the human voice, with a strong, narrow resonance. |
| **OBOE** | Beating reed, conical | An oboe. |
| **CLARINET** | Beating reed, cylindrical | A clarinet with a hollow tone containing mainly odd-numbered harmonics. |
| **HARMONIUM** | Free reed | A reed organ. |
| **ACCORDION** | Free reed | An accordion. |
| **HARMONICA** | Free reed | A harmonica. |

The Instrument control can be modulated from P1 or P2. Modulation selects among the fourteen instruments in the order of the keys.

### The drawing

The drawing below the keys shows the selected instrument. The organ stops (PRINCIPAL, BOURDON, STRING, ORGAN REED and VOX) are shown as a row of organ pipes. The other instruments are each shown individually.

While you play, the drawing shows the notes that are sounding. For example, the sounding pipes of the organ and the pan pipes become dark, and the fingers shown on the ocarina move to uncover its holes. On the harmonica, an arrow pointing into a hole indicates a blown note, and an arrow pointing out of a hole indicates a drawn note.

When CHIFF is above zero, a small cloud of air appears in the drawing at the start of each note. Higher CHIFF settings produce larger clouds.

The text in the upper right corner of the drawing shows the instrument family: **FLUE**, **REED** or **FREE REED**. It is replaced by a message when the wind pressure has one of these effects:

| Message | Meaning |
|---|---|
| **TOO LITTLE WIND** | The pressure is too low for the instrument to produce a normal tone. |
| **OVERBLOWN** | A flue pipe is sounding in its next register. |
| **REED HELD SHUT** | The pressure is holding a beating reed shut. |
| **UPPER REGISTER** | A beating reed is sounding in its upper register due to the OVERBLOW setting. |

### The wind gauge

The gauge to the left of the PRESSURE knob is a curved glass tube containing liquid. The height of the liquid in the right side of the tube shows the wind pressure, using the same scale as the PRESSURE knob. The triangular pointer beside the tube indicates the PRESSURE setting, including any P1/P2 modulation. Two bars mark the ends of the scale. At the bottom, the pale bar marks the range in which the instrument does not sound (below 25 %). At the top, the dark bar marks the range of high pressure (above 85 %).

While a note sounds, the liquid shows the actual pressure of the most recently played note. It rises at the start of the note according to SPEECH and falls after the note is released according to RELEASE. The gauge also shows the effects of velocity (through VEL), the tremulant and the sag.

## WIND

| Control | What it does |
|---|---|
| **PRESSURE** | Sets the wind pressure, which is the main control for how the instrument produces sound. Below 25 %, the instrument does not sound. At 60 %, the default, it operates at its designed pressure. For flue pipes, increasing the pressure moves the pipes towards their next register. Near the top of the range, the pipes begin to overblow. Reducing the pressure weakens the sound until the pipes stop sounding. For beating reeds, the knob covers the entire operating pressure range, from the minimum pressure needed to produce sound to just below the pressure that would hold the reed shut. For free reeds, increasing the pressure makes the reed louder. With PUSH above zero, the pitch also varies with the pressure. Route an envelope or expression CV to PRESSURE through P1 to reproduce the pressure changes made by a wind instrument player. See [Tips](#tips). |
| **SPEECH** | Sets the time it takes for the wind pressure to rise at the start of a note, from 5 milliseconds to 400 milliseconds. The displayed time is a nominal value that is scaled for each instrument. For example, string pipes have a slower response and the harmonica has a faster response. Low notes also take longer than the displayed time, reproducing the slower response of larger pipes. Three octaves below middle C, the time is about 2.8 times as long. SPEECH also affects the length of the chiff. |
| **RELEASE** | Sets the time it takes for the wind pressure to fall to zero after a note is released, from 10 milliseconds to 2 seconds. |
| **BREATH** | Sets the amount of wind noise. The noise level varies with the pressure of each note. BREATH also increases fluctuations in the jet or reed, producing a breathier tone. At zero, there is no added wind noise. |
| **VEL** | Sets how much note velocity affects the pressure of each note. At the maximum setting, notes played at the lowest velocity have about 65 % of the pressure of notes played at the highest velocity. Because pressure affects both tone and level, velocity changes both. With PUSH above zero, notes played at lower velocities also have a slightly lower pitch. At zero, every note sounds at the same pressure, as on an organ. |
| **PUSH** | Sets the amount of pitch variation caused by changes in pressure, up to 40 cents in either direction. The title line shows the maximum pitch bend, for example `+/-8 cents`. Pressure above the instrument's reference pressure raises the pitch, and pressure below it lowers the pitch. This applies to pressure changes at the start and end of each note, as well as changes caused by velocity, the tremulant, sag and any modulation of PRESSURE. Because the pitch variation is relative to the instrument's reference pressure, a PRESSURE setting other than 60 % also makes held notes slightly sharp or flat. At zero, the pitch remains constant, as on an organ. Higher settings reproduce the pitch variations produced by flute or reed instrument players. |

## PLAY

| Control | What it does |
|---|---|
| **BEND** | Adjusts the pitch of all notes by up to two semitones in either direction. The centre position is zero. |
| **GLIDE** | Sets the duration of the gradual pitch transition between notes, from 2 milliseconds to 1 second. At zero, the title line shows `Off` and pitch changes occur immediately. GLIDE also works in Poly mode, where the pitch of each new note changes gradually from the pitch of the most recently played note. |

## Inside the instrument

![Inside the instrument](../images/wind_inside.jpg)

The second view shows a cross-section of the selected instrument. The flue pipe drawings show the air jet, the lip and the pipe. The beating reed drawings show the reed and its tube. The free reed drawings show the metal tongue above its slot. While a note sounds, the jet or reed moves, and the drawing shows the standing wave inside the pipe. The LIP, BITE, BORE, BRIGHT and BODY knobs change the corresponding parts of the drawing.

## EXCITER

The EXCITER controls adjust the part of the instrument that converts wind pressure into vibration. This is the air jet in a flue pipe or the reed in a beating-reed or free-reed instrument. The effect of each control depends on the instrument family.

| Control | What it does |
|---|---|
| **LIP** | Adjusts the player's lip position or pressure (the embouchure), or its equivalent, relative to the instrument's default setting. For flue pipes, LIP sets the length of the jet and the point where it strikes the lip. Increasing LIP lengthens the jet, which has an effect similar to reducing the pressure. Decreasing LIP shortens the jet, which moves the pipe towards its next register. Changing the point where the jet strikes the lip also changes the relative levels of the harmonics. For beating reeds, LIP sets the lip pressure on the reed. For free reeds, LIP sets the damping of the reed. On the routing screen, this control is called Embouchure. |
| **BITE** | Adjusts the response of the exciter relative to the instrument's default setting. For flue pipes, BITE sets the strength of the interaction between the jet and the pipe. For beating reeds, BITE sets the stiffness of the reed. For free reeds, BITE sets how easily the reed moves in response to pressure. |
| **CHIFF** | Sets the strength of the attack transient at the start of each note. For flue pipes, the chiff consists of a brief sound an octave above the note and a short burst of noise. For beating reeds, it is a short popping sound caused by an increase in pressure. For free reeds, it consists of an initial excitation that starts the reed vibrating and a short increase in pressure. Each instrument has its own chiff strength. The recorder and the bourdon have the strongest chiff, and the string and the vox humana have the weakest. Higher SPEECH settings increase the duration of the chiff. A note assigned to a voice that is still sounding has a weaker chiff. At zero, there is no chiff. |
| **OVERBLOW** | Controls the transition towards the instrument's next register. For flue pipes, it reduces the jet's travel time, moving open pipes towards the octave and stopped pipes towards the twelfth. For beating reeds, it increases the pressure on the reed by up to 15 %. At 71 % and above, a beating reed changes register, reproducing the effect of a register key. The clarinet and the vox humana rise by a twelfth, and the oboe and the organ reed rise by an octave. For free reeds, OVERBLOW increases the pressure by up to 60 %. At zero, OVERBLOW has no effect. |

## PIPE

The PIPE controls adjust the properties of the pipe or reed chamber and the tone of the resulting sound.

| Control | What it does |
|---|---|
| **BORE** | Sets the width of the pipe relative to the instrument's default setting. Lower settings (left) produce a narrower pipe with a bright tone. Higher settings (right) produce a wider pipe with a rounder tone and fewer upper harmonics. For free reeds, BORE sets the size of the chamber behind the reed, from small (left) to large (right). Wind compensates for the resulting change in tuning, so BORE has little effect on pitch. |
| **BRIGHT** | Adjusts the tone relative to the instrument's default setting using a low-pass filter applied after the voices are summed. Lower settings reduce the filter's cutoff frequency by up to two octaves, producing a darker tone. Higher settings increase the cutoff frequency by up to two octaves, producing a brighter tone. |
| **BODY** | Sets the level of an added resonance that simulates the resonant properties of the instrument's body. Each instrument has a fixed resonance frequency between about 600 Hz and 2.5 kHz. This frequency does not vary with the played note. The vox humana, the oboe and the harmonica have a narrower, more pronounced resonance than the other instruments. At zero, there is no added body resonance. |

## RANKS

![The ranks](../images/wind_ranks.jpg)

On an organ, a **rank** is a set of pipes with one pipe for each key. A **stop** is a control that activates a rank. Organ builders name ranks according to the length of their lowest pipe in feet. An **8'** (eight-foot) rank sounds at the pitch of the key. Halving the pipe length raises the pitch by one octave. A 4' rank therefore sounds one octave higher, and a 16' rank sounds one octave lower.

In Wind, each slider sets the level of one rank. All ranks use the selected instrument, including beating reeds, free reeds and flue pipes. The ranks of each note share the same wind pressure, so they start and stop together and respond to the tremulant in the same way.

| Control | What it does |
|---|---|
| **16'** | Sets the level of the rank one octave below the key. |
| **8'** | Sets the level of the rank at the pitch of the key. |
| **4'** | Sets the level of the rank one octave above the key. |
| **2 2/3'** | Sets the level of the rank one octave and a fifth above the key, called the **nasard**. This rank sounds at the third harmonic of the 8' rank. |
| **2'** | Sets the level of the rank two octaves above the key. |
| **MIX** | Sets the level of the **mixture**, a high rank two octaves and a fifth above the key. To avoid excessively high pitches, the mixture is transposed down one octave whenever its frequency would exceed 3 kHz. For the highest notes, it can be transposed down twice, resulting in a pitch a fifth above the key. On the routing screen, this control is called Mixture. |
| **DETUNE** | Adds a second 8' rank tuned sharp by up to 25 cents. The difference in tuning between the two 8' ranks produces a gentle, regular beating effect. On an organ, this is called a **celeste**. On an accordion, reeds with this type of tuning produce the **musette** sound. DETUNE also introduces small tuning differences between the other ranks, by up to about 10 cents. The main 8' rank remains at its original pitch. The title line shows `Off` at the lowest settings and otherwise displays the detuning of the second rank in cents. |

The sliders have a nonlinear response. At the halfway position, the level is about one quarter of the maximum. When several ranks are active, Wind slightly reduces the level of each rank. This allows more ranks to be combined without a large increase in loudness.

The second 8' rank added by DETUNE always uses the level set by the 8' slider. If the 8' slider is at zero, DETUNE only introduces tuning differences between the other ranks.

### The pipes

A pipe is drawn above each slider. Its length corresponds to the pitch of the rank for the most recently played note, and it becomes darker as the slider is raised. The longest pipes are drawn bent so that they fit on the screen. The two pipes above DETUNE represent the two 8' ranks.

### Using the sliders

- **Click** anywhere on a slider's track to move the handle to that position.
- **Drag** the handle up or down to adjust the level. If you start dragging directly on the handle, it follows the pointer from its current position without an initial change in level.
- Double-clicking does not reset a slider, so two quick clicks can be used to adjust its position. To reset a slider, right-click it and use Rack's menu.

## The wind chest

![The wind chest](../images/wind_chest.jpg)

The fourth view shows the wind chest as a bellows with weights on top. A pen attached to the bellows records the chest pressure on a strip of paper. The recording shows the regular wave of the tremulant and the reduction in pressure caused by SAG. The post to the right of the bellows also shows the sag. The row of pipes on the right becomes more uneven as SCATTER is raised.

## TREMULANT

The tremulant periodically increases and decreases the wind pressure in the entire chest. The level of every sounding note varies with this pressure. The pitch also varies by an amount set by PUSH. For beating reeds and flutes, the effect is similar to the vibrato produced by a player.

| Control | What it does |
|---|---|
| **DEPTH** | Sets the amount by which the chest pressure increases and decreases, up to 30 % of the pressure. At zero, the tremulant is off. |
| **RATE** | Sets the frequency of the tremulant, from 2 to 9 Hz. |
| **DELAY** | Sets the time between the most recently played note and the start of the tremulant, from zero to 2 seconds. The tremulant gradually increases to its set depth over about 0.4 seconds. This gradual increase also occurs when DELAY is at zero. |

The tremulant affects the chest pressure shared by all notes. Its delay is measured from the most recently played note. Each new note stops the tremulant on all sounding notes and restarts the delay and fade-in.

## CHEST

| Control | What it does |
|---|---|
| **SAG** | Sets how much the chest pressure decreases as the number of sounding pipes increases. Wind counts all sounding pipes across all notes and ranks, including the second rank added by DETUNE. A single pipe causes no pressure reduction. As more pipes sound, the pressure decreases by up to half at the maximum setting. The pressure change takes about 60 milliseconds, so the pressure stabilizes shortly after a large chord is played. Lower pressure reduces the sound level and changes the tone. With PUSH above zero, it also lowers the pitch. At zero, the pressure remains constant regardless of how many pipes are sounding. |
| **SCATTER** | Sets the amount of fixed variation between keys, simulating differences between the individual pipes of a real instrument. Each key has small variations in tuning (up to 6 cents), level (up to about 17 %) and response time (up to 30 %). These variations are fixed for each key and remain the same each time that key is played. At zero, there is no variation between keys. |

## ROOM

![The room](../images/wind_room.jpg)

The fifth view shows a building with pointed arches. The building becomes larger as SIZE is raised, and longer as DECAY is raised. The **OUT** meter shows the output level.

| Control | What it does |
|---|---|
| **ROOM** | Sets the amount of reverb. At zero, the sound is dry and mono. As ROOM increases, the level of the direct sound gradually decreases. At the maximum setting, the direct sound is at half its original level. |
| **SIZE** | Sets the size of the simulated room, from the size of a chapel to the size of a cathedral. |
| **DECAY** | Sets the reverb decay time, from 0.8 to 8 seconds, independently of the room size. |
| **LEVEL** | Sets the output level. |

## Tips

- **Use PRESSURE to control expression.** Route an envelope, an expression pedal or a MIDI controller CV to PRESSURE through P1. PRESSURE is a bipolar control, so modulation increases or decreases the pressure relative to the knob setting. For example, with the knob at about 20 % and an envelope from 0 to 5 V at 100 % depth, the pressure varies from silence up to about 70 %. The wind gauge displays the current pressure. Raise PUSH to make the pitch rise and fall slightly with the pressure.
- **For an organ,** set VEL and PUSH to zero, use a moderate CHIFF and a small amount of SAG and SCATTER, and adjust the RANKS sliders. Start with the 8' rank and add the 4', then the 2' and MIX for a brighter, fuller sound. Add the 16' for a deeper sound and the 2 2/3' for the characteristic tone of the nasard. Raise ROOM, SIZE and DECAY to simulate the acoustics of a large building.
- **For a celeste or musette,** raise DETUNE slightly with the 8' slider up. Low DETUNE settings produce slow beating, while higher settings produce faster beating.
- **For a solo flute or reed line,** select Legato mode and raise VEL, PUSH and BREATH. Use a tremulant with a moderate DEPTH and a DELAY of a few hundred milliseconds so that the vibrato begins after the note starts. In Legato mode, playing a new note while another is held changes the pitch without triggering a new attack or chiff. Raise GLIDE for a gradual pitch transition between notes.
- **Use OVERBLOW to change register.** On the clarinet and the vox humana, setting OVERBLOW to 71 % or above raises the pitch by a twelfth. On the oboe and the organ reed, it raises the pitch by an octave. Route a CV to OVERBLOW to switch between registers while playing.
- **Use PRESSURE near the limits of the speaking range.** Set PRESSURE just above 25 % for soft, unstable notes, or above 85 % for overblown flue pipes and hard-blown reeds. On flue pipes, increasing LIP has a similar effect to reducing PRESSURE. Decreasing LIP makes the pipe more likely to sound in its next register.
- **Adjust the instrument before using BRIGHT.** BORE and BITE change the tone of the instrument directly. Use BRIGHT and BODY for final tonal adjustments.
- **Use SAG and the tremulant to vary the sound of chords.** SAG causes a slight reduction in the level of large chords, and the tremulant modulates all held notes together, as on a real wind chest. Each new note restarts the tremulant's delay and fade-in.
- **Suggested P1/P2 targets** include PRESSURE for expression, BEND for pitch bends, OVERBLOW for register changes, the tremulant DEPTH, BREATH, and the rank sliders for changing the registration while playing. You can also route a control voltage to the Instrument control to step through the instruments.

***

[Back to the Nori user manual](../user_manual.md#the-engines)
