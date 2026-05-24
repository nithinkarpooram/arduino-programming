int b1=2;
int b2=3;
int b3=4;
int b4=5;
int o1=6;
int o2=7;
int o3=8;
int o4=9;
int pot=A2;
int value;
int pwm=10;

void setup() {
  pinMode(2,INPUT);
  pinMode(3,INPUT);
  pinMode(4,INPUT);
  pinMode(5,INPUT);
  pinMode(6,OUTPUT);
  pinMode(7,OUTPUT);
  pinMode(8,OUTPUT);
  pinMode(9,OUTPUT);
  pinMode(A2,INPUT);
  pinMode(10,OUTPUT);
  Serial.begin(9600);
}

void loop() {
   value=analogRead(pot);
  int bright=map(value,0,1023,0,255);
  analogWrite(pwm,bright);
  if(digitalRead(b1)==0){
    digitalWrite(9,HIGH);
    digitalWrite(8,LOW);
  }
 if(digitalRead(b2)==0){
  digitalWrite(9,LOW);
  digitalWrite(8,HIGH);
  }
   if(digitalRead(b3)==0){
    digitalWrite(7,HIGH);
    digitalWrite(6,LOW);
  }
   if(digitalRead(b4)==0){
  digitalWrite(7,LOW);
  digitalWrite(6,HIGH);
  }
  if(digitalRead(b1)==1 && digitalRead(b2)==1 && digitalRead(b3)==1 && digitalRead(b4)==1  ){
    digitalWrite(9,LOW);
    digitalWrite(8,LOW);
  digitalWrite(7,LOW);
  digitalWrite(6,LOW);
  }

}
