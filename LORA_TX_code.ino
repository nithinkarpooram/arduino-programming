#include <SPI.h>
#include <LoRa.h>

#define ss 10
#define rst 9
#define dio0 2
#define buttonPin 3

void setup() {
  Serial.begin(9600);
  pinMode(buttonPin, INPUT);

  LoRa.setPins(ss, rst, dio0);

  if (!LoRa.begin(433E6)) {
    Serial.println("LoRa Init Failed!");
    while (1);
  }

  Serial.println("Transmitter Ready");
}

void loop() {
  if (digitalRead(buttonPin) == 1) {
    Serial.println("Button Pressed");

    LoRa.beginPacket();
    LoRa.print("BUTTON_ON");
    LoRa.endPacket();

    delay(300); // debounce
  }
}
