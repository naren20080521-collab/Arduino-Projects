#include "DHT.h"
#include <Wire.h>
#include <LiquidCrystal_I2C.h>
#include <SPI.h>
#include <SD.h>

// Sensor and component pins
int dht_pin = 18;
int ldr_pin = 34;
int pir_pin = 19;
int led_pin = 23;
int buzzer_pin = 25;

// SD card SPI pins
#define SD_CS 26
#define SD_SCK 14
#define SD_MISO 27
#define SD_MOSI 13

int light_threshold = 1291;
int temp_threshold = 30;

#define DHT_TYPE DHT22

DHT dht(dht_pin, DHT_TYPE);
LiquidCrystal_I2C lcd(0x27, 16, 2);

// SD card status
bool sdReady = false;

// Data logging timer
unsigned long lastLogTime = 0;

void setup() {

  Serial.begin(115200);

  pinMode(ldr_pin, INPUT);
  pinMode(pir_pin, INPUT);
  pinMode(led_pin, OUTPUT);
  pinMode(buzzer_pin, OUTPUT);

  // Initialize I2C LCD
  Wire.begin(21, 22);

  lcd.init();
  lcd.backlight();

  lcd.setCursor(0, 0);
  lcd.print("Smart Classroom");

  lcd.setCursor(0, 1);
  lcd.print("Monitoring...");

  delay(2000);
  lcd.clear();

  // Initialize DHT22
  dht.begin();

  // Initialize SD card
  SPI.begin(SD_SCK, SD_MISO, SD_MOSI, SD_CS);

  if (SD.begin(SD_CS, SPI)) {

    sdReady = true;
    Serial.println("SD Card initialized successfully!");

    if (!SD.exists("/classroom_data.csv")) {

      File dataFile = SD.open("/classroom_data.csv", FILE_WRITE);

      if (dataFile) {
        dataFile.println(
          "Timestamp_ms,Temperature_C,Humidity_pct,Light_ADC,Motion"
        );

        dataFile.close();
        Serial.println("CSV file created!");
      }
    }
  }
  else {
    Serial.println("SD Card initialization failed!");
  }

  // CSV header for Serial Monitor
  Serial.println();
  Serial.println("Timestamp_ms,Temperature_C,Humidity_pct,Light_ADC,Motion");

  lastLogTime = millis();
}

void loop() {

  int lightValue = analogRead(ldr_pin);
  int motionState = digitalRead(pir_pin);

  float temperature = dht.readTemperature();
  float humidity = dht.readHumidity();

  // LCD display
  if (!isnan(temperature) && !isnan(humidity)) {

    lcd.setCursor(0, 0);
    lcd.print("Temp: ");
    lcd.print(temperature, 1);
    lcd.print(" C  ");

    lcd.setCursor(0, 1);
    lcd.print("Hum: ");
    lcd.print(humidity, 1);
    lcd.print(" %  ");
  }

  // Automatic light control
  if (lightValue > light_threshold) {
    digitalWrite(led_pin, HIGH);
  }
  else {
    digitalWrite(led_pin, LOW);
  }

  // Temperature warning
  if (!isnan(temperature) && temperature > temp_threshold) {
    tone(buzzer_pin, 3000);
  }
  else {
    noTone(buzzer_pin);
  }

  // Data collection every 2 seconds
  if (millis() - lastLogTime >= 2000) {

    lastLogTime = millis();

    // Print CSV data to Serial Monitor
    Serial.print(millis());
    Serial.print(",");

    if (isnan(temperature)) {
      Serial.print("NA");
    }
    else {
      Serial.print(temperature, 1);
    }

    Serial.print(",");

    if (isnan(humidity)) {
      Serial.print("NA");
    }
    else {
      Serial.print(humidity, 1);
    }

    Serial.print(",");
    Serial.print(lightValue);
    Serial.print(",");
    Serial.println(motionState);

    // Save data to SD card
    if (sdReady) {

      File dataFile = SD.open("/classroom_data.csv", FILE_APPEND);

      if (dataFile) {

        dataFile.print(millis());
        dataFile.print(",");

        if (isnan(temperature)) {
          dataFile.print("NA");
        }
        else {
          dataFile.print(temperature, 1);
        }

        dataFile.print(",");

        if (isnan(humidity)) {
          dataFile.print("NA");
        }
        else {
          dataFile.print(humidity, 1);
        }

        dataFile.print(",");
        dataFile.print(lightValue);
        dataFile.print(",");
        dataFile.println(motionState);

        dataFile.close();
      }
    }
  }

  delay(200);
}