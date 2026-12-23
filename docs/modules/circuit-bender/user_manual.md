# Circuit Bender - Speech Synthesis with Virtual Circuit Bending

![Circuit Bender Overview](./images/circuit-bender-overview.jpg)

## Overview

Circuit Bender is a speech synthesis module inspired by the classic Speak & Spell toy from the 1980s. At its heart are virtual recreations of two Texas Instruments chips: the TMS5220 speech synthesizer and the TMS6100 voice ROM. These two chips work together to produce speech, and Circuit Bender lets you "bend" the connections between them in ways that would be difficult or impossible with real hardware.

If you've ever seen someone crack open a Speak & Spell and solder wires between random points on the circuit board to get weird, glitchy, robotic sounds, that's exactly what this module lets you do, except you don't need a soldering iron and you can't break anything.

The module comes loaded with several vocabulary banks containing words and phrases. You trigger the module to speak a word, and then you use the interactive chip display to make virtual cable connections between pins on the two chips. These connections corrupt, redirect, and mangle the signals flowing between the chips, producing everything from subtle pitch wobbles to complete sonic chaos.

## Quick Start

Circuit Bender requires only two connections to produce audio. Connect a trigger source to the trigger input (the jack below the SPEAK button) and connect the AUDIO output to your mixer or audio interface.

With a clock or trigger signal patched in, the module will begin speaking words from the currently selected vocabulary bank. You can also press the SPEAK button to speak the word once. Use the Word knob to pick different words, and the Bank knob to switch between vocabulary sets. The top line of the display shows the current word and the bank number.

Once the module is producing speech, you can modify the sound using the chip display in the upper part of the module. The display shows two virtual integrated circuits labeled SYNTH and ROM, along with GND and VCC power rails at the bottom. Each chip has small squares along its edges representing the pins, with the name of each pin next to it. Click on any pin and drag to another pin to create a virtual cable between them. The sound will change immediately.

To remove a single cable, drag from one of its pins to the other again. Right-click on any pin to remove all cables connected to it. To remove every cable, right-click the module and choose **Clear All Cables**.

## The Chip Display

The display shows a circuit with two chips and two power rails. All circuit bending is done using this display. Each pin is represented by a small square. The square is filled while the pin is HIGH and empty while it is LOW. When you point at a pin, the bottom line of the display describes the pin's function. Otherwise it shows the number of cables. The word at the top is shown in inverted colors while it is spoken.

The display shows the names of the pins, not their numbers. The following reference diagram shows the pin numbers used in this manual:

![Pin Diagram](./images/numbered_pins.jpg)

### The SYNTH Chip (TMS5220)

The SYNTH chip is the speech synthesizer. It takes encoded speech data and converts it into audio. It has pins running down both sides.

On the left side, from top to bottom:

- Pins 0 through 7 are the **data bus**, labeled D0 through D7. These carry the raw speech data that the synthesizer decodes into sound. Each pin represents one bit of the 8-bit data bus.
- Pin 18 is the **OSC** pin, which is the master oscillator clock. This clock controls the speed of the entire speech synthesis process. Anything connected to this pin affects the pitch and speed of the output.
- Pin 19 is the **SPKR** pin, which is the audio output of the synthesizer. It can be used as a source to feed audio back into other pins, creating feedback loops.

On the right side, from top to bottom:

- Pins 8 through 15 are the **address bus**, labeled A0 through A7. These pins tell the ROM chip which piece of speech data to send next. The synthesizer puts an address on these pins, and the ROM responds with data.
- Pin 16 is **M0**, a command line. Together with M1, it tells the ROM chip what operation to perform (read data, advance address, etc.).
- Pin 17 is **M1**, the second command line.

### The ROM Chip (TMS6100)

The ROM chip stores the actual speech data as encoded parameters. It's a simpler chip with fewer pins, all on its left side.

- Pins 20 through 23 are the ROM's **address inputs**, labeled ADD1 through ADD4. These receive address signals from the SYNTH chip that specify where the ROM should read data. The ROM has only 4 address pins compared to the SYNTH's 8, so normally only the lower address bits are connected.
- Pin 24 is the ROM's **M0** command input.
- Pin 25 is the ROM's **M1** command input.

### The Power Rails

Below the chips are two horizontal bars:

- **GND** is the ground rail, which forces any connected pin to a LOW state (digital 0).
- **VCC** is the power rail, which forces any connected pin to a HIGH state (digital 1).

Each rail has 8 connection points spread across it. These exist so you can force multiple pins high or low at the same time without running out of connection spots.

### External CV Inputs (pins at the left edge)

The four pins at the left edge of the display correspond to the four PINS IN jacks on the module's panel. A line joins each jack to its pin. The pins are labeled IN 1 through IN 4, from top to bottom. When you patch a voltage into one of these jacks, the corresponding pin becomes a signal source that you can connect to any chip pin in the display.

The external CV is treated as an on/off signal. Voltages of 2.5V and above are treated as HIGH, and voltages below 2.5V are treated as LOW. You can use an LFO, clock, sequencer, or any other CV source to rhythmically toggle pins on the chips.

### CV Outputs (pins at the right edge)

The four pins at the right edge of the display correspond to the four PINS OUT jacks on the module's panel. The pins are labeled OUT 1 through OUT 4, from top to bottom. These pins send signals from the display to the output jacks. Drag a cable from any chip pin to one of these pins to send its signal through the corresponding output jack.

For digital pins (address, data, command lines), the output is 0V when the pin is LOW and 10V when the pin is HIGH. For the OSC pin, the output is 10V while a word is spoken. For the SPKR pin, the output is the actual audio signal scaled to standard VCV Rack levels.

This is useful for watching what the internal signals are doing, or for routing those signals to other modules in your patch.

## Understanding the Pin Types

The name of a pin shows its type, and the type determines what happens when you make connections. It does not matter which of the two pins you start the cable from.

**Address pins** carry the addresses that tell the ROM where to read data from. There are 8 on the SYNTH chip (A0-A7) and 4 on the ROM chip (ADD1-ADD4). Bending these pins corrupts the addresses, causing the synthesizer to read from incorrect locations in the ROM. This can produce garbled speech, repetitive loops, and irregular stuttering effects.

**Data pins** carry the encoded speech parameters on the SYNTH chip's internal bus (D0-D7). Bending data pins directly corrupts speech parameters such as pitch, energy, and formant frequencies. This generally produces greater changes to the speech signal than address bending.

**Command pins** are M0 and M1 on both chips. These two-bit signals control what operation the ROM performs. Bending these pins can cause the ROM to misinterpret commands, causing the synthesizer to lose track of its position in the speech data.

**OSC** is the master clock pin. Connecting other pins to OSC modulates the clock speed based on the connected signal's state. The clock speeds up when the driving signal is HIGH and slows down when it is LOW. This produces pitch bends and pitch fluctuations that follow the driving signal.

**SPKR** is the audio output pin. Unlike other pins, SPKR is a source-only pin. It drives the pin at the other end of the cable but cannot be driven by another pin. A cable between SPKR and GND or VCC has no effect. When connected to other pins, the audio output's polarity (positive or negative) determines whether the target pin is driven HIGH or LOW. This creates feedback loops in which the audio output controls the circuit, producing irregular behavior.

## What Happens When You Connect Pins

The module automatically figures out what kind of bend to apply based on which two pins you connect. Here's a guide to the most common connection types.

### Forcing a Pin HIGH or LOW

Connect any chip pin to the GND rail to force it permanently LOW. Connect it to VCC to force it permanently HIGH. This is the simplest kind of bend. For example, forcing an address bit HIGH means that bit will always be 1, regardless of what the synthesizer is trying to do. This locks the ROM into reading from a restricted set of addresses.

### Shorting Two Pins on the Same Bus

If you connect two address pins on the same chip together (say A2 to A5), those pins become shorted. They'll always have the same value, effectively reducing the number of unique addresses the chip can produce. Similarly, shorting two data pins together corrupts pairs of speech parameters in a linked way.

### Shorting Address to Data

Connecting an address pin to a data pin on the SYNTH chip creates a cross-bus short. The address value influences the data value and vice versa. This creates a kind of feedback where what the chip is trying to read affects how the data is decoded.

### Cross-Chip Connections (SYNTH to ROM)

Connecting a SYNTH address or data pin to a ROM address pin creates a cross-chip mapping. The ROM address bit gets its value from the SYNTH pin instead of the normal routing. This can completely rearrange which ROM data the synthesizer reads, producing unpredictable speech fragmentation.

### Command Line Bending

Connecting M0 to M1 (either on the same chip or across chips) shorts the command lines together. You can also connect address or data pins to M0 or M1, which causes the command signals to change based on the data flowing through the bus. This is one of the more destructive bends.

### Clock Modulation

Connecting an address or data pin to the OSC pin causes the clock speed to fluctuate based on that pin's value. Since address and data pins change rapidly during speech, this produces dynamic pitch modulation that tracks the content of the speech.

### Audio Feedback

Connecting the SPKR pin to any other pin routes the audio output back into the circuit. The output's polarity drives the target pin HIGH or LOW. This creates feedback loops where the audio signal actively disrupts the circuitry producing it. Connecting SPKR to an address pin produces stuttering feedback. Connecting it to OSC produces audio-rate frequency modulation.

### External CV Routing

Connecting one of the IN pins at the left edge to an address, data or OSC pin allows an external CV source to drive that pin. You can use an LFO for rhythmic modulation, a sequencer for patterned glitches, or a random voltage source for unpredictable changes.

### CV Output Tapping

Connecting any chip pin to one of the OUT pins at the right edge sends that pin's signal to the corresponding CV output jack. Use this to observe internal signals or to feed them into other modules.

## The Knobs and Jacks

### Word

Selects which word to speak from the current vocabulary bank. Each bank has a different number of words. The Word CV input allows voltage control of word selection, where 0-10V maps across the full range of available words.

### Bank

Selects the vocabulary bank. Circuit Bender includes six banks:

- Bank 0: US Large (a comprehensive American English vocabulary)
- Bank 1: TI-99 (words from the TI-99 home computer speech synthesizer)
- Bank 2: Acorn (words from the BBC Micro speech system)
- Bank 3: Eastern (an alternative speech synthesis vocabulary)
- Bank 4: Hello Test (a single test phrase)
- Bank 5: Breakbeats (percussive and rhythmic speech fragments)

The Bank CV input allows voltage control of bank selection.

### Clock Scale

The CLOCK knob controls the overall speed of the speech synthesis clock, ranging from 0.001x to 1.0x. The default value of 0.16 produces normal-sounding speech. Lower values slow the speech considerably, making the individual parameter frames audible. Higher values increase the speech rate. This is different from bending the OSC pin because Clock Scale affects the base clock speed uniformly, while OSC bending creates dynamic speed variations.

The Clock Scale CV input responds exponentially, so you can use it for musical pitch-like control of the speech rate.

### Voiced

Controls the mix between voiced (normal) and unvoiced (whispered/noisy) speech. At 1.0, speech sounds normal. At 0.0, all speech becomes a breathy whisper, as if the vocal cord oscillation has been replaced entirely with noise. Values in between produce a partially voiced, partially whispered quality.

### Trigger Input

The jack below the SPEAK button is a standard trigger input. Each trigger causes the module to speak the currently selected word. Connect a clock module for rhythmic speech, or press the SPEAK button for one-shot playback. The button speaks the selected word in the same way as a trigger.

### Audio Output

The AUDIO jack is the main audio output carrying the synthesized (and bent) speech signal, scaled to standard VCV Rack audio levels (roughly plus or minus 5V). A soft limiter prevents extreme bends from producing dangerously loud output. The light above the jack is on while the module speaks.

### External CV Inputs (PINS IN)

Four CV input jacks that correspond to the four pins at the left edge of the chip display. These let you bring external voltages into the bending system. Anything at or above 2.5V is treated as HIGH, anything below is LOW.

### CV Outputs (PINS OUT)

The four CV output jacks correspond to the four pins at the right edge of the chip display. Use these outputs to send internal chip signals elsewhere in your patch.

## Context Menu Options

Right-click the module, outside the pins, to access additional settings. The menu also shows the current bank and word, the number of cables, and a list of all banks with the number of words in each.

### Frame Interpolation

Speech is stored as a series of frames. When this option is on, the synthesizer moves gradually from one frame to the next. When it is off, the sound changes in steps. The option is on by default.

### Clear All Cables

Removes every virtual cable from the chip display.

## Tips for Exploration

Make one connection at a time and listen to how it affects the sound. Some connections produce subtle effects, while others significantly alter the sound. If the sound becomes too irregular, right-click on pins to remove cables, or choose **Clear All Cables** from the module's menu.

Address bus bends (connecting pins A0-A7 or ADD1-ADD4) tend to produce musical, repeating glitches because they cause the synthesizer to read from incorrect but consistent ROM locations. Data bus bends (pins D0-D7) produce harsher, more unpredictable results because they directly corrupt the speech parameters. Command line bends (pins M0 and M1) can cause the system to lock up or produce silence, so use them carefully.

The SPKR feedback connections are where things get really wild. Start with a single connection from SPKR to one address pin and see how the audio feeds back into itself. Then try adding more feedback paths for increasing chaos.

External CV inputs allow the bending to respond to signals from other parts of your patch. Try routing a slow LFO into an external input and connecting the corresponding pin at the left edge to an address pin. The speech will glitch in time with the LFO.

Different vocabulary banks and words respond differently to the same bends. A word with lots of voiced consonants will sound very different from a percussive word when the same pins are bent. The Breakbeats bank in particular can produce interesting rhythmic results when combined with address bending.

There's no wrong way to use Circuit Bender. Experiment freely and let the happy accidents guide you.
