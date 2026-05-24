#include<LiquidCrystal.h>
int rs=2,en=3,D4=4,D5=5,D6=6,D7=7;
LiquidCrystal lcd(2,3,4,5,6,7);
void setup() {
  lcd.begin(16,2);

}
void loop() {
  lcd.setCursor(0,0);
  lcd.print(" RADAR ");
  lcd.setCursor(0,1);
  lcd.print(" TECHNICAL ");
  // put your main code here, to run repeatedly:

}
