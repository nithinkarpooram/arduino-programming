#include<LiquidCrystal.h>
int rs=12,e=3,d4=8,d5=9,d6=10,d7=11;
int led=2;
int button1=4;
int button2=5;
int button3=6;
int button4=7;
int value1;
int value2;
int value3;
int value4;
int a;
LiquidCrystal lcd(12,3,8,9,10,11);
void setup() {
  lcd.begin(16,2);
   pinMode(button1,INPUT);
   pinMode(button2,INPUT);
   pinMode(button3,INPUT);
   pinMode(button4,INPUT);
   pinMode(led,OUTPUT);
}
void loop(){  
value1=digitalRead(button1);
value2=digitalRead(button2);
value3=digitalRead(button3);
value4=digitalRead(button4);
if(value1==0){
  a=100;
}
else if(value2==0){
  a=75;
}
else if(value3==0){
  a=50;
}
else if(value4==0){
  a=25;
}
else{
  a=0;
}
if(a==100){
  digitalWrite(led,LOW);
  lcd.setCursor(0,1);
  lcd.print("motor is off");
}
else if(a<=25){
  digitalWrite(led,HIGH);
  lcd.setCursor(0,1);
  lcd.print("motor is on");
}
lcd.setCursor(0,0);
lcd.print("waterlevel:");
lcd.print(a);
lcd.print("%");
delay(500);
}
