String incomingByte=" ";
int led=2;
void setup() {
  Serial.begin(9600);
  pinMode(2,OUTPUT);
  

}

void loop() {
  if(Serial.available() >0){
    incomingByte=Serial.readString();
    Serial.print("i received:");
    Serial.println(incomingByte);
    if(incomingByte=="123")
    digitalWrite(2,1);
    if(incomingByte=="456")
    digitalWrite(2,0);
  }
  

}
