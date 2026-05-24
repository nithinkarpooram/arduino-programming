#include<SoftwareSerial.h>
SoftwareSerial Bluetooth(10,11);//10=Rx,11=Tx
String data;
int led=2;
int button=3;
int value;
bool flag=false;
void setup() {
  pinMode(2,OUTPUT);
  pinMode(3,INPUT);
  Serial.begin(9600);
  Bluetooth.begin(9600);
}
void loop() {
  value=digitalRead(button);
  if(value==0){
    flag=!flag;
  }
  if(Bluetooth.available()){
    data=Bluetooth.readStringUntil('\n');
    data.trim();
    Serial.println(data);
    if(data=="led on"||flag==true){
      digitalWrite(2,1);
    }
    if(data=="led off"||flag==false){
      digitalWrite(2,0);
    }
  }

}
