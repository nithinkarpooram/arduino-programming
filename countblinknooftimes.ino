int button=2;
int led=3;
int count;
int buttonvalue;
void setup() {
  Serial.begin(9600);
  pinMode(button,INPUT);
  pinMode(led,OUTPUT);
}
void loop() {
  buttonvalue=digitalRead(button);
  if(buttonvalue==0){
    delay(1000);
    count++;
    Serial.print("count:");
    Serial.print(count);
    if(count>=15&&count<=20){
      digitalWrite(led,HIGH);
    }
    else{
      digitalWrite(led,LOW);
    }
    if(count==20){
      count=0;
    }
  }

}
