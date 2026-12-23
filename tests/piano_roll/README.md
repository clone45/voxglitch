# tests/piano_roll

- **transport_test.cpp** — the PLAY / STOP / RESET buttons: defaults, the toggle,
  gates dropping on stop, resuming from the playhead, reset while running and while
  stopped, recording across a stop, and loading patches from before the transport.
  Also MON: live notes layering with the sequence, channel counts, and a note played
  slightly early not sounding twice.

Unlike the other test folders, this drives the real `PianoRoll` class, so it links
against Rack and needs the Windows toolchain. From an MSYS2 MinGW64 shell in this
folder:

    g++ -std=c++11 -O2 -DARCH_WIN -DARCH_X64 -D_USE_MATH_DEFINES -I../../src \
        -I/c/Code/Rack-SDK/include -I/c/Code/Rack-SDK/dep/include \
        -o transport_test.exe transport_test.cpp ../../src/vgLib-2.0/constants.cpp \
        -L/c/Code/Rack-SDK -lRack
    PATH="/c/Program Files/VCV/Rack2Free:$PATH" ./transport_test.exe
