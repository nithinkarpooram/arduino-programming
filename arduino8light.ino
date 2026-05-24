int a[] = { 2, 3, 4, 5, 6, 7, 8, 9 };
int i = 0;
int n;
void setup() {
  pinMode(a[i], OUTPUT);
}
void loop() {
  for (i = 0; i <8; i++) {
    digitalWrite(a[i], HIGH);
    delay(100);
  }
  for (i = 7; i > 0; i--) {
    digitalWrite(a[i], LOW);
    delay(100);
  }
}
