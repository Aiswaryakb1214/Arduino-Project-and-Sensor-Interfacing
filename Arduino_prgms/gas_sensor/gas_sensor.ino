void setup() 
{
  Serial.begin(9600);
   pinMode(A0,INPUT);
}

void loop() 
{
   int c;
   c=analogRead(A0);
   Serial.println(c);
}
