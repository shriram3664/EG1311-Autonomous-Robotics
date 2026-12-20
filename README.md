# Autonomous Obstacle-Navigating & Ball-Launching Robot

**National University of Singapore | EG1311 | B19 Team 2**

An Arduino-based autonomous robot developed to traverse a 3 × 3 cm bump and a 10 cm ramp, stop near a 30 cm wall using ultrasonic sensing, launch a ping-pong ball with a servo-driven catapult, and return behind the first bump.

## Results at a glance

| Item | Documented result |
| --- | --- |
| Final mass | **493 g** |
| Starting size limit | 30 × 30 × 30 cm |
| Drive | Three motors; laser-cut acrylic wheels with grip mat |
| Wall detection | Ultrasonic sensor; 16 cm stopping threshold |
| Launcher | Servo-actuated arm with cardboard basket |
| Power | Separate 9 V Arduino battery and six-AA motor battery pack |
| Final demonstration | Crossed bump and ramp, launched ball over wall, returned behind bump |

## Operating sequence

1. Drive forward over the bump and ramp.
2. Measure wall distance with the ultrasonic sensor approximately every 20 ms.
3. Stop at a measured distance of 16 cm. The sensor is roughly 11 cm behind the front, placing the front approximately 5 cm from the wall.
4. Move the servo from 130° to 20° to launch the ball, then reset to 130°.
5. Reverse toward the first bump.

## Design evolution

| Iteration | Key lesson |
| --- | --- |
| Prototype 1 | Hand-cut cardboard wheels were uneven and lacked grip. |
| Prototype 2 | Laser-cut acrylic wheels improved consistency; the 20 × 15 cm chassis was too long and a single 9 V battery could not supply the motor startup current. |
| Prototype 3 | A 10 × 10 cm base proved too small and flexible; shifting components and a two-motor layout compromised stability. |
| Final | Reinforced 15 × 12.5 cm base, wider rear stance, secured electronics, three motors, and a servo catapult. |

### Engineering takeaways

**Simulation vs hardware.** The circuit worked in Tinkercad but not on the physical robot. Supplying the motors from six AA batteries while keeping the Arduino on its own 9 V supply fixed the problem. Motor startup current and battery internal resistance mattered more than the idealized simulation suggested.

**Traction and structure.** Full-circumference grip mat on the acrylic wheels, crossed cardboard/polypropylene layers, and a wider rear wheel stance improved climbing and stability.

**Iterative integration.** The launcher was added only after the mobile platform cleared the obstacles in four of five test runs. This was *before* launcher integration, not a measured full-system success rate.

## Files

- [Arduino firmware reconstruction](arduino/EG1311_Robot/EG1311_Robot.ino) — **illustrative, not original or hardware-verified**.
- [Firmware provenance and safety](arduino/README.md).
- [Hardware notes](hardware/README.md).
- [CAD documentation](cad/README.md).

The full report, CAD images, circuit diagram and project photographs are in the prepared local project archive and are pending upload. No editable CAD source files were provided.

## Team credits

A collaborative **EG1311 B19 Team 2** project by Chen Ruoyun, Chua Ren Jieh, Ganesh Shriram, Lester Lim Jia Jun, Li Xingyang and Saathvik Viju-Pany.

This project is presented as **team work**, not an individual build. Student IDs are intentionally omitted. Individual contributions are not inferred from the report.

## Reproducibility and rights

The Arduino sketch is reconstructed from the report's Appendix E explanation, not a verbatim original. Motor-driver pin assignments and reverse-drive implementation are unverified; do not flash the example to hardware without checking the wiring and power system.

No license is asserted for the team's code, photographs, drawings, or report. Confirm teammates' permission before redistributing shared materials.