#include<LiquidCrystal_I2C.h>
LiquidCrystal_I2C lcd(0x27,16,2);
LiquidCrystal_I2C lcd1(0x26,16,2);
int button=3;
int value;
int pot=A0;
void setup() 
{
  lcd.init();
  lcd.backlight();
  lcd1.init();
  lcd1.backlight();
  pinMode(3,INPUT);
  
}
void loop() {
  value=digitalRead(button);
  if(value==0){
  lcd.setCursor(0,0);
  lcd.print("button is on");
  lcd.setCursor(0,1);
  lcd.print("hello");
  }
  else{
  lcd.setCursor(0,0);
  lcd.print("button is off");
  lcd.setCursor(0,1);
  lcd.print("hello");
  }
  if(value==1){
  lcd1.setCursor(0,0);
  lcd1 .print("button is off");
  lcd1.setCursor(0,1);
  lcd1.print("world");
  }
  else{
    lcd1.setCursor(0,0);
  lcd1 .print("button is off");
  lcd1.setCursor(0,1);
  lcd1.print("world");
  }

}
