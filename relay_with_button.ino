int button=2;
int relay=6;
int value;
void setup() {
 pinMode(button,INPUT);
 pinMode(relay,OUTPUT);
 Serial.begin(9600);
}
void loop() {
 value=digitalRead(button);
 Serial.print("value");
 Serial.println(value);
 if(value==0){
  digitalWrite(6,0);
 }
  if(value==1){
  digitalWrite(6,1);
 }
}
