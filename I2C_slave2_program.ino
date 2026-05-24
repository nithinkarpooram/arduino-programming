#include<Wire.h>
volatile int buttonval = 1;
volatile int potval = 0;

void setup() {
  Wire.begin(9);//address of slave 1
  Wire.onReceive(receiveData);
  Serial.begin(9600);
}
void loop() {
  Serial.print("slave 2-Button:");
  Serial.print(buttonval);
  Serial.print("pot:");
  Serial.println(potval);
  delay(500);
}
void receiveData(int bytes){
  if(Wire.available()>=3){
    buttonval=Wire.read();
    byte msb=Wire.read();
    byte lsb=Wire.read();
    potval=word(msb,lsb);//reconstruct 10 bits value(0-1023)
  }
}
