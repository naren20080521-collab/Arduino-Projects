# Day 5 – ESP32 Smart Classroom Monitoring System

## 1. Project Overview

This project demonstrates the migration of a Smart Classroom Monitoring System from Arduino UNO to ESP32 using the Wokwi simulation platform.

The system monitors classroom environmental conditions using three sensors:

- **DHT22:** Measures temperature and humidity.
- **LDR:** Detects changes in surrounding light intensity.
- **PIR Sensor:** Detects motion.

The ESP32 processes the sensor readings and controls an LED and buzzer based on predefined conditions.

## 2. Project Simulation

**Wokwi Simulation:** [Click here to run the ESP32 Smart Classroom Monitoring System](https://wokwi.com/projects/482668358814601217)

## 3. Circuit Diagram

![ESP32 Circuit Diagram](ESP32_circuit.png)

## 4. Simulation Output

The Serial Monitor displays temperature, humidity, light sensor readings and motion detection status.

![ESP32 Serial Monitor Output](ESP32_serial.monitor.png)

## 5. Components Used

- ESP32 DevKit V1
- DHT22 Temperature and Humidity Sensor
- LDR Module
- HC-SR501 PIR Motion Sensor
- LED
- 220Ω Resistor
- Piezo Buzzer
- Wokwi Simulation Platform

## 6. Pin Connections

| Component | ESP32 Pin |
|---|---|
| LDR AO | GPIO 34 |
| DHT22 DATA | GPIO 18 |
| PIR OUT | GPIO 19 |
| LED | GPIO 23 |
| Buzzer Positive | GPIO 25 |

### Power Connections

- LDR: 3V3 and GND
- DHT22: 3V3 and GND
- PIR: VIN (5V) and GND
- All components share a common GND.

## 7. Working Principle

### Environmental Monitoring
The ESP32 continuously reads temperature, humidity, light intensity and motion status.

### Automatic Lighting
The LDR provides analog readings through the ESP32 ADC.

When the light reading exceeds the configured threshold of 1291, the LED turns ON. Otherwise, it turns OFF.

This threshold corresponds approximately to 302 lux in the Wokwi simulation. It may require recalibration when using physical hardware.

### Temperature Warning
A buzzer produces a warning tone when the measured temperature reaches or exceeds 30°C.

The program uses `tone()` and `noTone()` to control the passive piezo buzzer.

### Motion Detection
The PIR sensor detects motion and reports the status through the Serial Monitor.

## 8. Technologies and Concepts Learned

- ESP32 architecture and GPIO configuration
- Digital and analog input/output
- ADC and analog sensor readings
- Sensor integration
- Temperature and humidity monitoring
- Automatic LED control
- Buzzer control using tone generation
- Common ground and voltage compatibility
- Basic debugging techniques

## 9. Simulation and Testing

The complete system was implemented and tested using Wokwi.

The simulation successfully demonstrated:

- LDR-based automatic lighting.
- DHT22 temperature and humidity monitoring.
- PIR-based motion detection.
- Temperature-based buzzer warning.
- Integrated sensor readings through the Serial Monitor.

**Note:** This project was developed and tested using simulation. Physical hardware testing has not yet been performed.

## 10. Learning Outcome

This project provided practical experience in migrating an Arduino UNO-based sensor system to ESP32 and understanding how a microcontroller can integrate multiple sensors and control output devices.

It also introduced the fundamentals of ESP32-based IoT and environmental monitoring systems.
