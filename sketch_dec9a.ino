int ir=7;
int led=3;
int x;
void setup() 
{
  Serial.begin(9600);
  pinMode(7, INPUT);
  pinMode(led,OUTPUT);
}

void loop()
{
  x=digitalRead(ir);
  Serial.println(x);
  if(x==1)
  {
    digitalWrite(led,HIGH);
    delay(1000);
  }
  else
  {
    digitalWrite(led,LOW);
    delay(1000);
  }
}
