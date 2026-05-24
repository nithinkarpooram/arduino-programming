#include<SoftwareSerial.h>
SoftwareSerial Bluetooth(7,8);//7-rxd,8-txd
//while connecting rx to tx and tx to rx
String data;
int button=5;
int led=2;
int value;
bool flag=false;

int buttonstate =0;
void setup() {
  Serial.begin(9600);
  Bluetooth.begin(9600);
  pinMode(2,OUTPUT);
  pinMode(5,INPUT);

}

void loop() {
   value=digitalRead(button);
    if(value==1 && buttonstate ==0){
      delay(50);
      flag=!flag;
      
    }
     Serial.println( flag);
    buttonstate =value;
   
  if(Bluetooth.available()){
    data=Bluetooth.readStringUntil('\n');
    data.trim();
   
    Serial.println(data);

    if(data == "led on"){
       flag=!flag;
     //  flag1 =true;
   }if(data == "led off" ){
       flag=!flag;
      // flag1 = false;
   }
  
}
  digitalWrite(led,flag);
}
