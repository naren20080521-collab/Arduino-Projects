#include "DHT.h"
int PIR_PIN=3;
int DHT_PIN = 2;
#define DHT_TYPE DHT22
#define LDR_PIN A0

DHT dht(DHT_PIN,DHT_TYPE);

void setup() {
  // put your setup code here, to run once:
pinMode(PIR_PIN, INPUT);
pinMode(LDR_PIN, INPUT);
Serial.begin(9600);
dht.begin();
Serial.println("SMART CLASSROOM MONITORING SYSTEM");
Serial.println("---------------------------------");
}

void loop() {
  // put your main code here, to run repeatedly:
float temperature = dht.readTemperature();
float humidity = dht.readHumidity();

int lightValue = analogRead(LDR_PIN);

int motionState = digitalRead(PIR_PIN);


Serial.print("Temperature: ");
Serial.print(temperature);
Serial.println("C");
Serial.println("Humidity: ");
Serial.print(humidity);
Serial.println("%");
Serial.print("Light Intensity(ADC): ");
Serial.println(lightValue);
Serial.print("Motion: ");
if (motionState == HIGH){
  Serial.println("Detected");
}
else{
  Serial.println("Not Detected");
}
Serial.println("------------------------");
delay(2000);

}
