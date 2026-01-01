void setup() 
{
  Serial.begin(9600);
  pinMode(13,OUTPUT);
  Serial.println("type any no");
}

void loop() 
{
  int c; 
  if(Serial.available())

  {
    c=Serial.parseInt();
    if(c<=10)
    {
      digitalWrite(13,HIGH);delay(2000);
      Serial.println("LED ON");
    }
    else
    {
      digitalWrite(13,LOW);delay(2000);
      Serial.println("LED OFF");
    }
  }
}
