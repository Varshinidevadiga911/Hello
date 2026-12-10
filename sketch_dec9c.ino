#include<Servo.h>
Servo s1;
int ir=7;
int x;
void setup() {
  Serial.begin(9600);
  pinMode(7,INPUT);
  s1.attach(9);
}

void loop() {
  // put your main code here, to run repeatedly:
  x=digitalRead(ir);
  if(x==1)
  {
    s1.write(180);
    delay(2000);
  }
  else
  {
    s1.write(0);
    delay(2000);
  }
  Serial.println(x);
  delay(300);
  s1.write(180);
  delay(1000);
}
