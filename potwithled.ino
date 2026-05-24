int pot1=A2;
int pot2=A0;
int led=2;
int value;
int value1;
void setup() {

  // put your setup code here, to run once:
  pinMode(pot1,INPUT);
  pinMode(pot2,INPUT);
  pinMode(led,OUTPUT);
  Serial.begin(9600);

}

void loop() {
  value=analogRead(pot1);
  value1=analogRead(pot2);
  Serial.print("pot1:");
   Serial.println(value);
  Serial.print("pot2:");
  Serial.println(value1);
  if(value>=500||value1>=500)
  digitalWrite(2,HIGH);
  else
  digitalWrite(2,LOW);
}


