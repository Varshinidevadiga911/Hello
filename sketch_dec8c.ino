int btn=6;
int x;
void setup() 
{
  Serial.begin(9600);
  pinMode(7,OUTPUT);
}
void loop() 
{
  x=digitalRead(btn);
  Serial.println(x);
  if(x==1)
  {
    digitalWrite(7,HIGH);
    delay(1000);
  }
  else
  {
    digitalWrite(7,LOW);
    delay(1000);
  }
}
