#include<SPI.h>
#define BUTTON 2
#define BUTTON1 3

#define SS_PIN 10
#define SS_PIN1 9

void setup() {
  Serial.begin(9600);
  SPI.begin();
  pinMode(BUTTON,INPUT);
 // pinMode(BUTTON1,INPUT);
  
  pinMode(SS_PIN,OUTPUT);
 // pinMode(SS_PIN1,OUTPUT);

}

void loop() {
  int buttonState=digitalRead(BUTTON);
  digitalWrite(SS_PIN,LOW);       // select slave
  SPI.transfer(buttonState);     //send data
  digitalWrite(SS_PIN,HIGH);    // deselect slave
  Serial.print("sent Button value:");
  Serial.println(buttonState);
  delay(500);

 // int buttonState1=digitalRead(BUTTON1);
  //digitalWrite(SS_PIN1,LOW);       // select slave
 // SPI.transfer(buttonState1);     //send data
  //digitalWrite(SS_PIN1,HIGH);    // deselect slave
 // Serial.print("sent Button value:");
 // Serial.println(buttonState1);
//  delay(500);
}
