/*
 * EG1311 B19 Team 2 - reconstructed demonstration firmware.
 * NOT a verbatim transcription of the team's original Arduino code.
 * Pins, wiring polarity, and timing beyond those described in the report
 * are illustrative and MUST be checked against the actual hardware.
 * Do not operate the robot without verifying motor-driver wiring,
 * power supplies, common ground, and a clear test area.
 */
#include <Servo.h>

// EXAMPLE PIN MAP ONLY: verify against the original wiring.
const byte LEFT_MOTOR_PIN = 5;
const byte RIGHT_MOTOR_PIN = 6;
const byte THIRD_MOTOR_PIN = 7;
const byte TRIG_PIN = 9;
const byte ECHO_PIN = 10;
const byte SERVO_PIN = 11;

const float STOP_DISTANCE_CM = 16.0;
const int SERVO_READY_DEG = 130;
const int SERVO_LAUNCH_DEG = 20;
const unsigned long SENSOR_INTERVAL_MS = 20;
const unsigned long ECHO_TIMEOUT_US = 30000;
Servo catapult;

// The actual project used three motors. This sample assumes each motor
// is controlled by a single direction-capable interface; that assumption
// may NOT match the team's motor driver. Replace these routines with the
// real motor-driver pin mapping before flashing to hardware.
void driveForward() {
  digitalWrite(LEFT_MOTOR_PIN, HIGH);
  digitalWrite(RIGHT_MOTOR_PIN, HIGH);
  digitalWrite(THIRD_MOTOR_PIN, HIGH);
}
void stopMotors() {
  digitalWrite(LEFT_MOTOR_PIN, LOW);
  digitalWrite(RIGHT_MOTOR_PIN, LOW);
  digitalWrite(THIRD_MOTOR_PIN, LOW);
}
void driveReverse() {
  // PLACEHOLDER: reversing DC motors generally requires an H-bridge
  // or equivalent polarity-changing driver. Never reverse by simply
  // changing HIGH to LOW on a single control pin.
  stopMotors();
}
float readDistanceCm() {
  digitalWrite(TRIG_PIN, LOW); delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH); delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);
  unsigned long duration = pulseIn(ECHO_PIN, HIGH, ECHO_TIMEOUT_US);
  if (duration == 0) return 999.0; // report's no-echo sentinel
  return duration * 0.0343f / 2.0f;
}
void setup() {
  pinMode(LEFT_MOTOR_PIN, OUTPUT);
  pinMode(RIGHT_MOTOR_PIN, OUTPUT);
  pinMode(THIRD_MOTOR_PIN, OUTPUT);
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  Serial.begin(9600); // illustrative baud rate
  stopMotors();
  catapult.attach(SERVO_PIN);
  catapult.write(SERVO_READY_DEG);
  delay(1000);

  driveForward();
  while (true) {
    float cm = readDistanceCm();
    Serial.println(cm);
    if (cm <= STOP_DISTANCE_CM) break;
    delay(SENSOR_INTERVAL_MS);
  }
  stopMotors();
  delay(500);
  catapult.write(SERVO_LAUNCH_DEG);
  delay(1000);
  catapult.write(SERVO_READY_DEG);
  driveReverse(); // intentionally safe placeholder; see above
}
void loop() { /* single run is performed in setup() */ }
