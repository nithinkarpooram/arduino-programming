#include<Wire.h>

#define SLAVE1_ADDR 8
#define BUTTON_PIN1 2
#define POT_PIN1 A0

//#define SLAVE2_ADDR 9
//#define BUTTON_PIN2 3
//#define POT_PIN2 A1

void setup() {
  Wire.begin();//I2C master
  Serial.begin(9600);
  pinMode(BUTTON_PIN1,INPUT);
//  pinMode(BUTTON_PIN2,INPUT);
}
void loop() {
  int button=digitalRead(BUTTON_PIN1);
  int pot=analogRead(POT_PIN1);//0-1023
  //send button + pot (as 2 bytes)
//  int button1=digitalRead(BUTTON_PIN2);
//  int pot1=analogRead(POT_PIN2);
  
  Wire.beginTransmission(SLAVE1_ADDR);
  Wire.begin(button);// 1byte
  Wire.write(highByte(pot));//msb
  Wire.write(lowByte(pot));//lsb
  Wire.endTransmission();
//
//  Wire.beginTransmission(SLAVE2_ADDR);
//  Wire.begin(button1);// 1byte
//  Wire.write(highByte(pot1));//msb
//  Wire.write(lowByte(pot1));//lsb
//  Wire.endTransmission();
  
  Serial.print("MASTER TO SLAVE1 ->Btn:");
  Serial.print(button);
  Serial.print(" pot:");
  Serial.println(pot);

//  Serial.print("MASTER TO SLAVE2 ->Btn:");
//  Serial.print(button1);
//  Serial.print(" pot1:");
//  Serial.println(pot1);


  delay(500);
}
  
