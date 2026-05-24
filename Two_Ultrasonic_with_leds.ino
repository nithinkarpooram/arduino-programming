#define TRIG_PIN 9
#define ECHO_PIN 10

#define TRIG_PIN1 11
#define ECHO_PIN1 12

long duration;
float distance_cm;
int value;

long duration1;
float distance_cm1;
int value1;

int led;

void setup() {

  Serial.begin(9600);

  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  
  pinMode(TRIG_PIN1, OUTPUT);
  pinMode(ECHO_PIN1, INPUT);
  
  for(led=1;led<=8;led++){
    pinMode(led,OUTPUT);
  }
  Serial.println("Ultrasonic Sensor Test");
}

void loop() {


  digitalWrite(TRIG_PIN, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN, LOW);
  duration = pulseIn(ECHO_PIN, HIGH);
  distance_cm = duration * 0.034 / 2;

  digitalWrite(TRIG_PIN1, LOW);
  delayMicroseconds(2);
  digitalWrite(TRIG_PIN1, HIGH);
  delayMicroseconds(10);
  digitalWrite(TRIG_PIN1, LOW);
  distance_cm1 = duration1 * 0.034 / 2;
  duration1 = pulseIn(ECHO_PIN1, HIGH);

  //value=map(distance_cm,0,30,1,8);
  if(distance_cm<=30)
  for(led=1;led<=8;led++){
    digitalWrite(led,1);
   delay(100);
  }
   for(led=8;led>=1;led--){
    digitalWrite(led,0);
    delay(100);
   }
 // value1=map(distance_cm,0,30,1,8);
  if(distance_cm<=30)
  for(led=8;led>=1;led--){
    digitalWrite(led,1);
    delay(100);
  }
  for(led=1;led<=8;led++){
    digitalWrite(led,0);
    delay(100);
  }
  Serial.print("Distance: ");
  Serial.print(distance_cm);
  Serial.println(" cm");
  Serial.print("Distance1: ");
  Serial.print(distance_cm1);
  Serial.println(" cm");
  delay(500);
}
