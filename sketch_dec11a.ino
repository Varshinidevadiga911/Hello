int realyPin=7;
void setup() {
  pinMode(realyPin,OUTPUT);
}
void loop() {
  digitalWrite(realyPin,LOW);
  delay(3000);
  
  digitalWrite(realyPin,HIGH);
  delay(3000);

}
