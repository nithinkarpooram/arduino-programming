int button=2;
String data="";
int led =3;
void setup() {
  Serial.begin(9600);
  pinMode(2,INPUT);
  pinMode(3,OUTPUT);

}
void loop() {
  int value=digitalRead(button);
  if(value==1){
    data="led on";
  }
    else{
    data="led off";
  }
  Serial.println(data);
  delay(200);
if(Serial.available()> 0){
  String data1=Serial.readStringUntil('\n');
  Serial.println(data1);
  data1.trim();
  if(data1=="led on"){
    digitalWrite(led,1);
  }
    if(data1=="led off"){
      digitalWrite(led,0);
    }
  }
}
