# Electronics and power

The robot used an Arduino, three drive motors, an ultrasonic distance sensor, a servo catapult, a 9 V Arduino battery, and a separate six-AA motor battery pack.

## Key failure and fix

A single 9 V battery could not reliably supply the Arduino and motors under physical load, although the Tinkercad simulation appeared functional. Splitting the supplies restored motor operation. This illustrates the impact of motor startup current and battery internal resistance.

The exact motor-driver model and pin mapping have **not** been verified. The original report's schematic image is included in the local project archive, pending upload.
