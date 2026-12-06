#include "DHT.h"

int dht_pin = 18;
int ldr_pin = 34;
int pir_pin = 19;
int led_pin = 23;
int buzzer_pin =25;

int light_threshold = 1291;
int temp_threshold = 30;

#define DHT_TYPE DHT22

DHT dht(dht_pin,DHT_TYPE);

void setup(){
  Serial.begin(115200);
  pinMode(ldr_pin, INPUT);
  pinMode(pir_pin, INPUT);
  pinMode(led_pin, OUTPUT);
  pinMode(buzzer_pin,OUTPUT);

  dht.begin();
   Serial.println("ESP32 Smart Classroom Monitoring");
   Serial.println("--------------------------------");

}
 void loop(){
  int lightValue = analogRead(ldr_pin);
  int motionState = digitalRead(pir_pin);

  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();

  if(lightValue > light_threshold){
    digitalWrite(led_pin, HIGH);
  }
  else{
    digitalWrite(led_pin,LOW);
  }

  if (temperature > temp_threshold){
    tone(buzzer_pin,3000);
  }
  else{
    noTone(buzzer_pin);
  }

  Serial.print("Light ADC: ");
  Serial.print(lightValue);

  Serial.print("| Temperature: ");
  if (isnan(temperature)){
    Serial.print("Error");
  }
  else{
    Serial.print(temperature);
    Serial.print(" C");
  }
  Serial.print("| Humidity: ");
  if (isnan(humidity)){
    Serial.print("Error");
  }
  else{
    Serial.print(humidity);
    Serial.print("%");
  }
  Serial.print("| Motion: ");
  Serial.println(motionState == HIGH ? "Detected" : "Not Detected");

  Serial.print("Automatic Light: ");
  Serial.println(lightValue > light_threshold ? "ON" : "OFF");
  Serial.print("Temperature Warning: ");
  Serial.println(temperature > temp_threshold ? "ON" : "OFF");

  delay(2000);
 }
