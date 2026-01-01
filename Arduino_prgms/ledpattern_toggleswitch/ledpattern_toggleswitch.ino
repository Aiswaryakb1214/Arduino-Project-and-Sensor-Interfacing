int a=0;
void setup()
 {
  Serial.begin(9600);
  pinMode(10,OUTPUT);
  pinMode(6,OUTPUT);
  pinMode(5,OUTPUT);
  pinMode(7,INPUT);
}

void loop() 
{
  int c;
  c=digitalRead(7);
  Serial.println(c);
  if(c==1)
  {
    while(digitalRead(7)==1);
    a++;
    if(a>1)

    {
      a=0;
    }
  }
  Serial.println(a);
  if(a==1)
  {
   digitalWrite(10,HIGH);
   digitalWrite(6,HIGH);
   digitalWrite(5,LOW);

  }
  else if (a==0)
  {
   digitalWrite(10,LOW);
   digitalWrite(6,LOW);
   digitalWrite(5,LOW);
  }
}
