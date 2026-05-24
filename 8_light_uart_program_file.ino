char incomingByte;
int led1=2;
int led2=3;
int led3=4;
int led4=5;
int led5=6;
int led6=7;
int led7=8;
int led8=9;
bool flag1=false;
bool flag2=false;
bool flag3=false;
bool flag4=false;
bool flag5=false;
bool flag6=false;
bool flag7=false;
bool flag8=false;
void setup() {
  // put your setup code here, to run once:
  pinMode(led1,OUTPUT);
    pinMode(led2,OUTPUT);
      pinMode(led3,OUTPUT);
        pinMode(led4,OUTPUT);
          pinMode(led5,OUTPUT);
            pinMode(led6,OUTPUT);
              pinMode(led7,OUTPUT);
                pinMode(led8,OUTPUT);
Serial.begin(9600);
}

void loop() {
  // put your main code here, to run repeatedly:

if(Serial.available()>0){
  incomingByte=Serial.read();
  Serial.print(" I Received ");
  Serial.println(incomingByte);

if(incomingByte=='1'){
  flag1=!flag1;
digitalWrite(led1,flag1 ? 1 : 0);
}
if(incomingByte=='2'){
  flag2=!flag2;
digitalWrite(led2,flag2 ? 1 : 0);
}
if(incomingByte=='3'){
  flag3=!flag3;
digitalWrite(led3,flag3 ? 1 : 0);
}
if(incomingByte=='4'){
  flag4=!flag4;
digitalWrite(led4,flag4 ? 1 : 0);
}
if(incomingByte=='5'){
  flag5=!flag5;
digitalWrite(led5,flag5 ? 1 : 0);
}
if(incomingByte=='6'){
  flag6=!flag6;
digitalWrite(led6,flag6 ? 1 : 0);
}
if(incomingByte=='7'){
  flag7=!flag7;
digitalWrite(led7,flag7 ? 1 : 0);
}
if(incomingByte=='8'){
  flag8=!flag8;
digitalWrite(led8,flag8 ? 1 : 0);
}
}
if(incomingByte=='9'){
digitalWrite(led1,1);
digitalWrite(led2,1);
digitalWrite(led3,1);
 digitalWrite(led4,1);
 digitalWrite(led5,1);
digitalWrite(led6,1);
digitalWrite(led7,1);
 digitalWrite(led8,1);
}
if(incomingByte=='0'){
digitalWrite(led1,0);
digitalWrite(led2,0);
digitalWrite(led3,0);
digitalWrite(led4,0);
digitalWrite(led5,0);
digitalWrite(led6,0);
digitalWrite(led7,0);
digitalWrite(led8,0);
}
}
