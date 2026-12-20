# Autonomous Obstacle-Navigating & Ball-Launching Robot

**NUS EG1311 · Engineering Design · B19 Team 2 · Team-built project**

An Arduino-based autonomous robot designed to traverse a bump and ramp, detect a wall with ultrasonic sensing, launch a ping-pong ball over it using a servo-powered catapult, and return toward the starting area.

![Final robot](assets/final-robot-2.png)

## At a glance

| Metric | Documented result |
| --- | --- |
| Final mass | **493 g** |
| Starting envelope | **30 × 30 × 30 cm** maximum |
| Course obstacles | **3 × 3 cm bump**, **10 cm ramp**, **30 cm wall** |
| Drive | **Three motors**, laser-cut acrylic wheels with grip mat |
| Wall detection | Ultrasonic sensor; **16 cm** measured stop threshold |
| Launch mechanism | Servo arm and cardboard ball basket |
| Power | 9 V battery for Arduino; separate six-AA pack for motors |
| Final reported demonstration | Cleared bump and ramp, launched over wall, returned behind first bump |

## How it works

1. Begin within the prescribed 30 cm cube.
2. Drive forward over the bump and ramp using high-traction acrylic wheels.
3. Sample ultrasonic distance approximately every 20 ms.
4. Stop when the sensor reads 16 cm or less. Because the sensor sits approximately 11 cm behind the robot's front, this corresponds to a front-to-wall distance of roughly 5 cm.
5. Rotate the servo from 130° to 20° to launch the ping-pong ball, then reset the arm.
6. Reverse toward the first bump.

The sequence above follows the **team report**; the reconstructed Arduino file in this repository is **not verified original firmware**.

## Design evolution

| Stage | Design decision | What testing taught us |
| --- | --- | --- |
| Prototype 1 | Template build with cardboard wheels | Uneven, low-grip wheels slipped and could not reliably clear the bump; no launcher yet. |
| Prototype 2 | Custom acrylic wheels, grip mat, three motors | A 20 × 15 cm chassis was too long; grip strips detached; one 9 V battery could not reliably power the Arduino and motors together. |
| Prototype 3 | 10 × 10 cm chassis; explored two motors | The smaller base was too cramped and flexible, with shifting components and unstable weight distribution; the team returned to three motors. |
| Final design | 15 × 12.5 cm reinforced base, wider rear stance, secured components, servo catapult | Improved stability and traction; final course demonstration succeeded. |

![Prototype 1](assets/prototype-1-1.png)
![Prototype 3](assets/prototype-3-1.png)

## Engineering highlights

### Power supply debugging
The circuit functioned in Tinkercad but the physical motors did not respond when the entire robot shared a 9 V battery. Isolating the variable—retaining the 9 V Arduino supply while adding six AA cells for the motors—restored operation. This demonstrated the practical impact of battery internal resistance and motor startup current.

### Traction and stability
The team replaced irregular cardboard wheels with laser-cut acrylic wheels, eventually wrapping anti-slip material around their full circumference. The chassis evolved from oversized to undersized before settling on a reinforced base made from crossed layers of cardboard and polypropylene. Spacing the rear wheels further apart improved stability on the ramp.

### Sensor-based actuation
Ultrasonic sensing provided a stopping condition before launching. A servo-actuated arm and basket were integrated only after the drive system was sufficiently reliable, reducing the number of simultaneous failure sources.

## Gallery

**Built robot**

![Robot side view](assets/final-robot-1.png)
![Robot front view](assets/final-robot-3.png)

**CAD concept**

![Isometric CAD model](assets/cad-isometric.png)

**Circuit**

![Tinkercad schematic](hardware/tinkercad-schematic.png)

## Repository guide

- [`arduino/`](arduino/) — illustrative reconstructed Arduino sketch and provenance notes.
- [`hardware/`](hardware/) — extracted circuit schematic and power-system notes.
- [`cad/`](cad/) — CAD renderings and engineering drawing images extracted from the report; **not editable CAD source files**.
- [`assets/`](assets/) — photographs of the final robot and earlier prototypes.
- [`docs/B19-Team2-Project-Report.pdf`](docs/B19-Team2-Project-Report.pdf) — full original team report.

## Results and limitations

The report documents a successful final run: the robot crossed both ground obstacles, launched the ball over the wall and returned behind the first bump. It also reports **4 of 5 successful obstacle-course runs before adding the launcher**; that statistic should not be interpreted as the success rate of the completed robot.

This repository is an archival showcase, not a tested hardware reproduction package. The original editable Arduino code, CAD source files and exact electrical pin map have not been independently verified. The example firmware is explicitly non-deployable until those details are restored.

## Team and attribution

Developed collaboratively by **B19 Team 2** for **NUS EG1311**:

- Chen Ruoyun
- Chua Ren Jieh
- Ganesh Shriram
- Lester Lim Jia Jun
- Li Xingyang
- Saathvik Viju-Pany

The project report is the source for technical claims, figures, and results. Individual contributions are not assigned beyond what the report itself explicitly attributes. Team member student IDs are intentionally omitted from this public README.

## Notes on reuse

The photographs, drawings, report and other team-produced material remain attributed to their creators. No open-source license is asserted here; permission should be confirmed with teammates before redistributing or licensing the team's work beyond the agreed public portfolio use.
