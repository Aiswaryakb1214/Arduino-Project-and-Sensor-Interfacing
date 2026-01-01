#include<Servo.h>
Servo servomotor;


void setup() 
{
servomotor.attach(6);
servomotor.write(0);
}

void loop() 
{
  int i=0;
  for(i=0;i<=180;i++)
  {
servomotor.write(i);delay(500);
  }
  for(i=180;i>=0;i--)
  {
servomotor.write(i);delay(500);
  }
}
