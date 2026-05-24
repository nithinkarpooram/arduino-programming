int leds[] = {2,3,4,5,6,7,8,9};
int incomingbyte = 0;

void setup() {
  Serial.begin(9600);

  for(int i=0;i<8;i++){
    pinMode(leds[i],OUTPUT);
  }
}

void loop() {

  if(Serial.available()>0){

    incomingbyte = Serial.read() - '0';
    Serial.print("i received: ");
    Serial.println(incomingbyte);
    if(incomingbyte == 0){
      for(int i=0;i<8;i++){
        digitalWrite(leds[i],LOW);
      }
    }

    else if(incomingbyte == 9){
      for(int i=0;i<8;i++){
        digitalWrite(leds[i],HIGH);
      }
    }

    else if(incomingbyte >=1 && incomingbyte <=8){
      digitalWrite(leds[incomingbyte-1],LOW);
    }
  }
}
