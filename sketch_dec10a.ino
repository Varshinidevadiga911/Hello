const int trigPin=9;
const int echoPin=10;
const int ledPin=13;
long duration;
float distance;
void setup() 
{
  pinMode(trigPin,OUTPUT);
  pinMode(echoPin,INPUT);
  pinMode(ledPin,OUTPUT);
  Serial.begin(9600);
}
void loop()
{
  digitalWrite(trigPin,LOW);
  delayMicroseconds(2);
  digitalWrite(trigPin,HIGH);
  delayMicroseconds(10);
  //timeInMicro=pulseIn(echoPin,HIGH)
  digitalWrite(trigPin,LOW);
  duration=pulseIn(echoPin,HIGH);
  distance=duration*0.0343/2;
  Serial.print("Distance:");
  Serial.print(distance);
  Serial.println("cm");
  if(duration>0&&distance<=10){
    digitalWrite(ledPin,HIGH);
    Serial.println("LED ON");
  }
  else
  {
    digitalWrite(ledPin,LOW);
    Serial.println("LED OFF");
  }
  delay(500);
}
