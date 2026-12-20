# Arduino firmware — provenance and safety

The included sketch is an **illustrative reconstruction**, not the team's original source. Appendix E of the report documents the sequence: 130° initial servo position, ultrasonic polling about every 20 ms, 16 cm stop threshold, 0.5 s pause, launch at 20°, reset to 130°, then reverse.

**Do not deploy this sketch as-is.** All pins and motor-driver controls are illustrative. The reverse function deliberately stops rather than reverses because the actual H-bridge or motor-driver interface is unknown. Verify original pin assignments, voltage and current ratings, wiring, grounds and motor polarity. Test with wheels lifted before any course run.

Replace the example with the original team's `.ino` when available.
