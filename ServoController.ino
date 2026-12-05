#include <Servo.h>

Servo esc;

void setup() {
  Serial.begin(9600);  
  esc.attach(9);
  esc.writeMicroseconds(1000);
  delay(1000);
}

void loop() {
  int potValue = analogRead(A0);     
  int speedCtrl = 1000 + (map(potValue, 0, 1023, 0, 100) * 10);
  esc.writeMicroseconds(speedCtrl);
  Serial.println(speedCtrl);
  delay(100);
}