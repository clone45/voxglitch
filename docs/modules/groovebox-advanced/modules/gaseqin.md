# GASeqIn

This utility module provides the host GrooveboxAdvanced module's external clock and reset signals as patchable outputs inside the Sequencer Control patch. Both sequencer timing signals are available in a single module, allowing internal patch logic to respond to the host's clock and reset inputs.

## Inputs

None.

## Outputs

| Port | Label | Type | Description |
|------|-------|------|-------------|
| 0 | CLK | Trigger | Outputs the external clock voltage received from the host GrooveboxAdvanced module's clock input jack. Each sample, the output voltage matches the voltage at the host's clock input without modification. The output is polyphonic and has the same number of channels as the cable at the clock input. |
| 1 | RST | Trigger | Outputs the external reset voltage received from the host GrooveboxAdvanced module's reset input jack. Each sample, the output voltage matches the voltage at the host's reset input without modification. The output is polyphonic and has the same number of channels as the cable at the reset input. |

## Parameters

None.

## Details

### Signal Flow

The GASeqIn module acts as a bridge between the host GrooveboxAdvanced module's external clock and reset inputs and the internal patch environment. The signal path is:

1. **Host Clock and Reset Inputs**: The GrooveboxAdvanced host module receives clock and reset signals on its external input jacks from the VCV Rack patch. All channels of both inputs are read, up to 16.

2. **Distribution by GAProcessor**: The `GAProcessor` calls `setSequencerInputs(clock, reset)`, which iterates over all GASeqIn DSP modules in the patch and writes the current clock signal to each module's `externalClock` field and the current reset signal to each module's `externalReset` field. This happens every sample before the patch graph is processed.

3. **Pass-Through Output**: The `process()` method copies all channels of `externalClock` to the CLK output port and all channels of `externalReset` to the RST output port. No scaling, filtering, or trigger detection is applied. The voltages are passed through without modification.

### Stateless Design

The module has no internal state besides the current clock and reset signals, which the `reset()` method clears. The `syncToDSP` method is a no-op because the `externalClock` and `externalReset` values are set directly by the GAProcessor rather than synced from the UI module. There is no `syncFromDSP` path since no DSP state needs to propagate back to the UI. The module has no configurable parameters.

### Relationship to GAVoice

In the Sequencer Control global patch, `GAVoice::processSeqControl()` calls `processor.setSequencerInputs(externalClock, externalReset)` before processing the patch graph. This is the only place where the GASeqIn modules receive their signals. In a track's patch or in the Effects patch, both outputs of GASeqIn stay at 0V. Use GATrackClk or GAPolyClock there.

### Comparison to GAReset and the Clock Modules

The clock modules for a track's patch are GABPMClock (an internal clock), GATrackClk (the host's clock and reset for one track), and GAPolyClock (all channels of the host's clock and reset). GASeqIn provides the same functionality in the Sequencer Control patch as GAPolyClock provides in the other patches. GASeqIn does not perform any trigger detection, BPM calculation, or clock division/multiplication. It outputs the unmodified voltages, and the receiving modules are responsible for trigger detection and timing logic. Unlike GAReset, GASeqIn provides both the clock and reset signals in a single module.

## Tips

- Use GASeqIn when you need access to both the host clock and reset signals inside the Sequencer Control patch.
- Patch the CLK output into ClockDiv or ClockMult modules to derive divided or multiplied clock signals from the host's clock for polyrhythmic patterns.
- Patch the RST output into sequencer or pattern generator reset inputs to synchronize their playback position with external reset signals.
- GASeqIn is designed for use in the Sequencer Control global patch to build custom sequencer logic that responds to the host's clock and reset signals and sends the results to a SeqCtl module.
- Since both outputs are raw pass-throughs of host voltages, they work with any downstream module that expects trigger or gate signals. The receiving module is responsible for performing its own edge detection.
- Combine GASeqIn with Counter, ClockDiv, and Compare modules to build complex step-sequencing logic that derives its timing entirely from the host clock.
