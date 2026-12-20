# Firmware provenance and safety

`EG1311_Robot/EG1311_Robot.ino` is **reconstructed illustrative code**, not a verified copy of the team's original program. The report's Appendix E describes the original control flow, including 130° initial servo angle, 20° launch angle, 16 cm ultrasonic threshold, 20 ms sampling, 0.5 s stop delay and 1 s launch delay. The actual original pin assignments and complete motor-driver implementation are **not verified** here.

**Do not flash this sketch as-is expecting a working robot.** In particular, the `driveReverse()` function deliberately stops the motors because the required motor driver and its reverse-control wiring are unknown. The example motor pins, servo pin, ultrasonic pins and serial baud rate are placeholders. The original report documents a separate 9 V supply for the Arduino and six AA batteries for motors; validate all voltage ratings, motor-driver current limits and ground reference before testing.

To restore working firmware, obtain the team's original `.ino` and replace the illustrative pin map and motor routines with the verified original implementation. Test with wheels lifted before running the course.
