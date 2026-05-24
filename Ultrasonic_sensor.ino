#define TRIG_PIN 9
#define ECHO_PIN 10

long duration;
float distance_cm;
int value;
int led;

void setup() {

  Serial.begin(9600);

  pinMode(TRIG_PIN, OUTPUT);
  pinMode(ECHO_PIN, INPUT);
  for(led=0;led<=7;led++){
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

  value=map(distance_cm,0,30,1,8);
  for(led=0;led<=7;led++){
    if(led<value)
    digitalWrite(led,0);
    else
    digitalWrite(led,1);
  }

  Serial.print("Distance: ");
  Serial.print(distance_cm);
  Serial.println(" cm");

  delay(500);
}
