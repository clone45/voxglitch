# GADebug

A utility module that displays the voltage values of a signal passing through it. GADebug reads the voltages of up to 16 input channels, stores them for display on the module's panel, and passes the signal unchanged to its output. This makes it useful for inspecting signal values at any point in a patch without altering the signal path.

## Inputs

| Port | Label | Type | Description |
|------|-------|------|-------------|
| 0 | IN | Audio | Accepts any signal in VCV Rack's standard voltage range. The input is polyphonic. The values of up to 16 channels are stored for display and passed directly to the output without modification. |

## Outputs

| Port | Label | Type | Description |
|------|-------|------|-------------|
| 1 | OUT | Audio | Outputs the exact same signal received at the IN port. The signal is passed through with no scaling, clipping, or processing of any kind. The output has the same number of channels as the input. |

## Parameters

None.

## Details

### Reading the Display

The displayed values update as the signal changes.

The display has two columns with eight rows. The left column shows channels 1 to 8 and the right column shows channels 9 to 16. Channels not present in the signal are displayed as `---`.

### Signal Flow

The GADebug module has the simplest possible signal processing path:

1. **Input Read**: For each sample, the module reads the polyphonic signal at the IN port (port ID 0). If nothing is connected, the signal has one channel with the value 0.0.

2. **Display Capture**: The input voltages are stored in the `displayValues` array on the DSP side. These values are synchronized to the UI module via `syncFromDSP`, where they are stored as `debugValues` for display on the module's panel. The display shows the actual voltage (+/-5V for audio-rate signals, or the voltage present at the input for other signals), without scaling or normalization.

3. **Pass-Through Output**: The voltage of every channel is written directly to the OUT port (port ID 1) without modification. The output is bit-identical to the input.

### UI/DSP Synchronization

GADebug synchronizes its values in the opposite direction from most modules in the GrooveboxAdvanced system. Most modules synchronize parameters from the UI to the DSP (`syncToDSP`), but GADebug synchronizes its values from the DSP to the UI (`syncFromDSP`). The `syncToDSP` method is intentionally empty because GADebug has no user-adjustable parameters. The `syncFromDSP` method copies the `displayValues` and the number of channels from the DSP module to the UI module, where the panel renderer uses them to display the values.

### Stateless Design

The display values are transient and are not serialized. When the module is saved and reloaded, they start at 0.0 until the live display is turned on. The `reset()` method sets the values in `displayValues` to zero.

### Visual Sizing

The GADebug module is wider than standard modules (2x width) to accommodate the value display on its panel.

## Tips

- Insert GADebug between any two modules to inspect the voltage at that point in the signal chain. Because it is a transparent pass-through, it can be left in place without affecting the audio or CV signal.
- Use GADebug to verify that an envelope or LFO is producing the expected voltage range. Patch the modulation source into GADebug's IN, then patch GADebug's OUT to the intended destination.
- When troubleshooting silent patches, place GADebug at successive points along the signal path to identify where the signal drops to zero or diverges from the expected value.
- Use GADebug on the output of a sequencer or quantizer module to confirm the exact voltage being generated at each step, which is helpful when tuning pitch sequences.
- Multiple GADebug modules can be used at different points in a patch to compare signal values along the signal path.
