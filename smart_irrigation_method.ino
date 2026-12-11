int soilPin=0;
int relayPin=7;
int moistureValue=0;
int threshold=500;
void setup() 
{
  Serial.begin(9600);
  pinMode(relayPin,OUTPUT);
  digitalWrite(relayPin,HIGH);
}
void loop() 
{
  moistureValue=analogRead(soilPin);
  Serial.print("Soil moisture value");
  Serial.println(moistureValue);
  if(moistureValue>threshold)
  {
    Serial.println("soil is Dry");
    Serial.println("Water pump ON");
    digitalWrite(relayPin,LOW);
  }
  else
  {
    Serial.println("soil is wet");
    Serial.println("Water pump off");
    digitalWrite(relayPin,HIGH);
  }
  delay(1000);
}
