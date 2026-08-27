#include <Servo.h>

Servo servo1;
Servo servo2;
Servo servo3;
Servo servo4;

void setup() {
  servo1.attach(13);
  servo2.attach(12);
  servo3.attach(11);
  servo4.attach(6);
}

void loop() {

  // Read the 4 potentiometers
  int pot1 = analogRead(A0);
  int pot2 = analogRead(A1);
  int pot3 = analogRead(A2);
  int pot4 = analogRead(A3);

  // Convert potentiometer values (0-1023)
  // into servo angles (0-180)
  int angle1 = map(pot1, 0, 1023, 0, 180);
  int angle2 = map(pot2, 0, 1023, 0, 180);
  int angle3 = map(pot3, 0, 1023, 0, 180);
  int angle4 = map(pot4, 0, 1023, 0, 180);

  // Move each servo
  servo1.write(angle1);
  servo2.write(angle2);
  servo3.write(angle3);
  servo4.write(angle4);

  delay(15);
}