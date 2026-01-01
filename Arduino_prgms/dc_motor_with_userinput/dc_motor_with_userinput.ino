void setup() 
{
  Serial.begin(9600);
   pinMode(8,OUTPUT);
   pinMode(7,OUTPUT);
   pinMode(9,OUTPUT);

   pinMode(3,OUTPUT);
   pinMode(4,OUTPUT);
   pinMode(5,OUTPUT);
   Serial.println("press f=forward,b=backward,s=stop");
}

void loop() 
{
  char c;
  if(Serial.available())
  {
    c=Serial.read();
    if(c=='f')
    {
  digitalWrite(8,HIGH);
  digitalWrite(7,LOW);
  analogWrite(9,200);

  digitalWrite(3,LOW);
  digitalWrite(4,HIGH);
  analogWrite(5,200);
    }
    else if(c=='b')
    {
      digitalWrite(8,LOW);
  digitalWrite(7,HIGH);
  analogWrite(9,200);

  digitalWrite(3,HIGH);
  digitalWrite(4,LOW);
  analogWrite(5,200);
    }
    else if(c=='s')
    {
      digitalWrite(8,LOW);
  digitalWrite(7,LOW);
  analogWrite(9,0);

  digitalWrite(3,LOW);
  digitalWrite(4,LOW);
  analogWrite(5,0);
    }
  }
}
