#include <Servo.h>

Servo myServo;
int joyX = A0;
int x_val = 0;
int angle = 0;

void setup() {
  myServo.attach(9);
  Serial.begin(9600);
}

void loop() {
  x_val = analogRead(joyX);
  angle = map(x_val, 0, 1023, 0, 180);
  myServo.write(angle);
  Serial.print("Joystick: ");
  Serial.print(x_val);
  Serial.print("  -> Servo Angle: ");
  Serial.println(angle);
  delay(15);
}
