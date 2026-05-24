#include<SoftwareSerial.h>
SoftwareSerial Bluetooth(10,11);//10=Rx,11=Tx
String data;
int led=2;
void setup() {
  pinMode(2,OUTPUT);
  Serial.begin(9600);
  Bluetooth.begin(9600);

}

void loop() {
  if(Bluetooth.available()){
    data=Bluetooth.readStringUntil('\n');
    data.trim();
    Serial.println(data);
    if(data=="led on"){
      digitalWrite(2,1);
    }
    if(data=="led off"){
      digitalWrite(2,0);
    }
  }

}
