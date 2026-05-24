int button=2;
int button1=3;
int value;
int value1;
int led=11;
int led1=12;
void setup() {
  pinMode(2,INPUT);
  pinMode(3,INPUT);
  pinMode(11,OUTPUT);
  pinMode(12,OUTPUT);
  Serial.begin(9600);
}

void loop() {
value=digitalRead(button);
  if(value==1){
    digitalWrite(11,1);
    digitalWrite(12,0);
  }
value1=digitalRead(button1);
   if(value1==0){
    digitalWrite(12,1);
    digitalWrite(11,0);
  }
}
