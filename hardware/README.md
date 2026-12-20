# Electronics and power

The project used an Arduino, three DC drive motors, an ultrasonic distance sensor, a servo-operated catapult, a 9 V Arduino supply and a separate six-AA motor battery pack. The report does not establish a complete text-based pinout or exact driver model; refer to the embedded Tinkercad schematic and original team source files before recreating the circuit.

The initial attempt to run the Arduino and three motors from one 9 V battery failed under real load despite working in Tinkercad. Splitting the motor and controller supplies resolved the observed issue. Avoid assuming an ideal simulated battery represents actual high-current motor behavior.

![Circuit diagram](tinkercad-schematic.png)
