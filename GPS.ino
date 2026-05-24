#include <TinyGPS++.h>
#include <SoftwareSerial.h>

// GPS RX, TX
static const int RXPin = 4, TXPin = 3;


// Create objects
TinyGPSPlus gps;
SoftwareSerial GPS(RXPin, TXPin);

void setup()
{
  Serial.begin(9600);
  GPS.begin(9600);

  Serial.println("GPS Module Started...");
}

void loop()
{
  while (GPS.available() > 0)
  {
    gps.encode(GPS.read());

    if (gps.location.isUpdated())
    {
      Serial.print("Latitude: ");
      Serial.println(gps.location.lat(), 6);

      Serial.print("Longitude: ");
      Serial.println(gps.location.lng(), 6);

      Serial.print("Satellites: ");
      Serial.println(gps.satellites.value());

      Serial.print("Altitude (m): ");
      Serial.println(gps.altitude.meters());

      Serial.print("Speed (km/h): ");
      Serial.println(gps.speed.kmph());

      Serial.println("----------------------");
    }
  }

  
}
