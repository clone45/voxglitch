# GATrackCtl

This module controls the volume, pan, and mute settings of one track via CV inputs. The module is placed in a track's patch and allows internal patch logic or external signals to adjust that track's mixer settings. Each of its three monophonic inputs independently controls the corresponding parameter. To control all tracks from one place, use the polyphonic GAPolyTrackCtl module in the Sequencer Control global patch.

## Inputs

| Port | Label | Type | Description |
|------|-------|------|-------------|
| 0 | VOL | Control (CV) | Volume input. The voltage is scaled from 0-10V to a 0.0-1.0 volume range and clamped to that range. When disconnected, the volume value is set to -1.0 (sentinel), meaning no override is applied and the track's volume setting is preserved. |
| 1 | PAN | Control (CV) | Pan input. The voltage is scaled from -10V to +10V to a 0.0-1.0 pan range, where 0.0 (-10V) is hard left, 0.5 (0V) is center, and 1.0 (+10V) is hard right. Values are clamped to 0.0-1.0. When disconnected, the pan value is set to -1.0 (sentinel), preserving the track's pan setting. |
| 2 | MUTE | Control (CV) | Mute gate input. The voltage is compared against a 0.5V threshold: voltages above 0.5V mute the track, voltages at or below 0.5V unmute it. When disconnected, the track's mute setting is preserved. |

## Outputs

None.

## Parameters

None.

## Details

### Signal Flow

The GATrackCtl module uses CV signals in a track's patch to control that track's mixer parameters. The module and host process the signals as follows:

1. **CV Input Reception**: Three input ports (VOL, PAN, MUTE) each receive one CV signal. If a polyphonic cable is connected, only channel 1 is used.

2. **Voltage Scaling and Clamping**: In the `process()` method, the module converts each input:
   - **Volume**: `clamp(voltage / 10.0, 0.0, 1.0)` -- maps the standard 0-10V CV range to a normalized 0.0-1.0 volume scalar.
   - **Pan**: `clamp(voltage / 20.0 + 0.5, 0.0, 1.0)` -- maps -10V to +10V to a pan position where 0.0 is hard left, 0.5 is center, and 1.0 is hard right.
   - **Mute**: `voltage > 0.5V` -- a simple gate threshold comparison producing a boolean mute state.

3. **Connection Tracking**: The module tracks whether each input port has a cable connected. When an input is disconnected, its value is set to -1.0 for volume and pan (meaning "no override") and to false for mute, and a flag tells the host that the input is not in use. This allows the module to selectively override only the parameters that have active cables.

4. **Host Consumption**: After the track's patch has been processed, the `GAProcessor::getMonoTrackCtlOutputs()` method reads the first GATrackCtlDSP module and copies its volume, pan, and mute values into a `MonoTrackCtlOutputs` struct along with connection flags. The host's `process()` method then applies these values to the track `i` that contains the patch:
   - If the volume input is connected, it calls `patchLibrary.setVolume(i, value)`.
   - If the pan input is connected, it calls `patchLibrary.setPan(i, value)`.
   - If the mute input is connected, it calls `patchLibrary.setMuted(i, value)`.

### Selective Override Behavior

The sentinel value (-1.0) allows parameters to be controlled independently. You can connect a cable to the VOL input to automate volume while leaving PAN and MUTE disconnected to preserve their manually-set values in the mixer. Connecting one input does not affect the other parameters.

### Single Instance Limitation

The host reads only the first GATrackCtlDSP module found in a track's patch. Placing multiple GATrackCtl modules in the same patch will not combine their values; only the first one discovered during patch building will be used.

### Stateless Design

The module has no configurable parameters and no persistent state beyond the current sample's values. The volume, pan, and mute values are overwritten every sample during `process()`. The `syncToDSP` and `syncFromDSP` methods are both no-ops because the module has only inputs and no UI parameters to synchronize. The `reset()` method sets the volume and pan values to -1.0 (no override) and the mute value to false.

## Tips

- Place this module in a track's patch (not in the Sequencer Control or Effects global patches). It only functions when the host finds it in a track's patch.
- To automate a track's volume fades, patch a unipolar LFO or envelope signal into the VOL input.
- To control the volume, pan, or mute of all tracks at the same time, use GAPolyTrackCtl in the Sequencer Control patch. Its inputs are polyphonic, with one channel per track, and a mono cable controls all 16 tracks.
- Use the PAN input with a slow bipolar LFO to automate panning. 0V at the PAN input places the track at center. A signal of -5V to +5V moves the pan position halfway from center toward each side.
- The MUTE input responds to gate signals. You can use pattern generators, sequencers, or logic modules to create rhythmic muting patterns. Any signal above 0.5V will mute the track.
- Use GAPatGen or GASequencer modules with GATrackCtl in the track's patch to create programmatic mute patterns, volume automation, or pan sequences entirely within GrooveboxAdvanced.
- VOL uses 0-10V scaling: a 10V signal represents maximum volume, and a 0V signal represents silence. PAN uses -10V to +10V scaling: -10V is hard left, and +10V is hard right.
- While a cable is connected to an input, that input continuously sets the mixer value. Adjusting the corresponding control in the Mixer tab has no lasting effect. After you disconnect the cable, the mixer keeps the last value.
