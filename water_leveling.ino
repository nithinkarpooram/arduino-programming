int pot1=A3;
int led=3;
int value;
int bright;
void setup() {
  pinMode(pot1,INPUT);
  pinMode(led,OUTPUT);
  Serial.begin(9600);
}

void loop() {
  value=analogRead(pot1);
  int bright=map(value,1023,554,0,100);
  analogWrite(led,bright);
  Serial.print("pot1:");
  Serial.println(value);
  Serial.print("bright:");
  Serial.println(bright);
  delay(200);
}
