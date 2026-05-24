#include<LiquidCrystal.h>
int rs=2,en=3,D4=4,D5=5,D6=6,D7=7;
int button=9;
int value;
LiquidCrystal lcd(2,3,4,5,6,7);
void setup() {
  lcd.begin(16,2);
  pinMode(button,INPUT);
  Serial.print(9600);
}
void loop() {
  value=digitalRead(button);
  Serial.print("value");
  Serial.println(value);
  if(value==1){
    lcd.setCursor(0,0);
    lcd.print("button is onn");
  }else{
    lcd.setCursor(0,1);
    lcd.print("button is off ");
  }
  lcd.scrollDisplayLeft();
  delay(150);
  }
