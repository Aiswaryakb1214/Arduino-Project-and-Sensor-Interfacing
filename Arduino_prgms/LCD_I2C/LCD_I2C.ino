#include<LiquidCrystal_I2C.h>
#include<Wire.h>
LiquidCrystal_I2C lcd(0x27,16,2);
void setup() 
{
 Serial.begin(9600);
 Wire.begin();
 lcd.init();
 lcd.backlight();
 lcd.setCursor(0,0);
 lcd.print("hellooo");
 lcd.setCursor(0,1);
 lcd.print("welcomee");
}

void loop() 
{

}
