#include <LiquidCrystal_I2C.h>

LiquidCrystal_I2C lcd(0x27,20,4);  //lcd having 4 rows and 20 columns

void setup()
{
  lcd.init();                      
  lcd.backlight();
  lcd.setCursor(0,0);
  lcd.print("lcd project");//lcd project will be displayed on the lcd
  lcd.setCursor(0,1);
  lcd.print("hello"); //hello will be displayed on the lcd
  
}


void loop()
{
}