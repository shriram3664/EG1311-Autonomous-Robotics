/*
 EG1311 B19 Team 2 — ILLUSTRATIVE RECONSTRUCTION, NOT ORIGINAL FIRMWARE.
 Pins and motor-driver interface are NOT verified. Do not deploy as-is.
*/
#include <Servo.h>
const byte LEFT_MOTOR_PIN = 5;  // illustrative
const byte RIGHT_MOTOR_PIN = 6; // illustrative
const byte THIRD_MOTOR_PIN = 7; // illustrative
const byte TRIG_PIN = 9;        // illustrative
const byte ECHO_PIN = 10;       // illustrative
const byte SERVO_PIN = 11;      // illustrative
const float STOP_DISTANCE_CM = 16.0;
Servo catapult;

void stopMotors() {
  digitalWrite(LEFT_MOTOR_PIN, LOW);
  digitalWrite(RIGHT_MOTOR_PIN, LOW);
  digitalWrite(THIRD_MOTOR_PIN, LOW);
}
void driveForward() {
  // PLACEHOLDER: assumes single-enable motor interface, not verified.
  digitalWrite(LEFT_MOTOR_PIN, HIGH);
  digitalWrite(RIGHT_MOTOR_PIN, HIGH);
  digitalWrite(THIRD_MOTOR_PIN, HIGH);
}
void driveReverse() {
  // SAFE PLACEHOLDER: real reverse needs verified driver wiring.
  stopMotors();
}
float readDistanceCm() {
  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);
  unsigned long duration = pulseIn(ECHO_PIN, HIGH, 30000);
  if (duration == 0) return 999.0;
  return duration * 0.0343f / 2.0f;
}
void setup() {
  pinMode(LEFT_MOTOR_PIN, OUTPUT);
  pinMode(RIGHT_MOTOR_PIN, OUTPUT);
  pinMode(THIRD_MOTOR_PIN, OUTPUT);
  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  Serial.begin(9600); // illustrative
  stopMotors();
  catapult.attach(SERVO_PIN);
  catapult.write(130);
  delay(1000);
  driveForward();
  while (true) {
    float distanceCm = readDistanceCm();
    Serial.println(distanceCm);
    if (distanceCm <= STOP_DISTANCE_CM) break;
    delay(20);
  }
  stopMotors();
  delay(500);
  catapult.write(20);
  delay(1000);
  catapult.write(130);
  driveReverse(); // deliberately nonfunctional until verified
}
void loop() {}
