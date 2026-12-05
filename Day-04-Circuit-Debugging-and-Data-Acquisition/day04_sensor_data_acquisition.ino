#include "DHT.h"

#define DHTPIN 2
#define DHTTYPE DHT22

DHT dht(DHTPIN, DHTTYPE);

int ldrPin = A0;
int pirPin = 3;

unsigned long previousMillis = 0;
const long interval = 2000;

void setup() {
  Serial.begin(9600);

  dht.begin();

  pinMode(pirPin, INPUT);

  Serial.println("Time_s,Temperature,Humidity,Light_ADC,Motion");
}

void loop() {

  unsigned long currentMillis = millis();

  if (currentMillis - previousMillis >= interval) {

    previousMillis = currentMillis;

    float temperature = dht.readTemperature();
    float humidity = dht.readHumidity();

    int lightValue = analogRead(ldrPin);
    int motionValue = digitalRead(pirPin);

    Serial.print(currentMillis / 1000);
    Serial.print(",");

    if (isnan(temperature) || isnan(humidity)) {
      Serial.print("NaN,NaN");
    } 
    else {
      Serial.print(temperature);
      Serial.print(",");
      Serial.print(humidity);
    }

    Serial.print(",");
    Serial.print(lightValue);
    Serial.print(",");
    Serial.println(motionValue);
  }
}
