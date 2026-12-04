# Smart Classroom Monitoring System

## 1. Project Overview
The Smart Classroom Monitoring System is an Arduino-based embedded systems project that monitors classroom environmental conditions using multiple sensors.

It collects temperature, humidity, light intensity and motion information and displays the readings through the Arduino Serial Monitor.

This project is developed and tested using the Wokwi simulation platform.

## 2. Project Objectives
- Monitor classroom temperature and humidity.
- Measure surrounding light intensity.
- Detect motion using a PIR sensor.
- Integrate multiple sensors with a single Arduino UNO.
- Understand sensor interfacing and real-time data monitoring.

## 3. Components Used

| Component | Purpose |
|---|---|
| Arduino UNO | Main microcontroller |
| DHT22 | Temperature and humidity measurement |
| LDR Module | Light intensity measurement |
| HC-SR501 PIR | Motion detection |

## 4. Pin Connections

| Sensor | Sensor Pin | Arduino Pin |
|---|---|---|
| DHT22 | VCC | 5V |
| DHT22 | DATA | D2 |
| DHT22 | GND | GND |
| LDR | VCC | 5V |
| LDR | AO | A0 |
| LDR | GND | GND |
| PIR | VCC | 5V |
| PIR | OUT | D3 |
| PIR | GND | GND |

## 5. Working Principle

The system uses three sensors to collect classroom environmental information.

1. DHT22 measures temperature and relative humidity.
2. LDR module provides an analog reading corresponding to light intensity.
3. PIR sensor detects motion and provides a digital HIGH or LOW signal.
4. Arduino UNO processes the sensor readings.
5. The results are displayed through the Serial Monitor at regular intervals.

## 6. Arduino Libraries

The following libraries are used:

- DHT sensor library
- Adafruit Unified Sensor

The LDR and PIR sensors use Arduino's built-in analog and digital input functions, so additional libraries are not required for them.

## 7. Simulation Platform

The project was developed and tested using Wokwi.

**Wokwi Simulation:**  
https://wokwi.com/projects/482465177647034369

## 8. Project Screenshots

### Integrated Circuit
![Integrated Circuit](screenshots/integrated_circuit.png)

### Serial Monitor Output
![Serial Monitor](screenshots/serial_monitor.png)

## 9. Learning Outcomes

Through this experiment, I learned:

- Interfacing multiple sensors with Arduino UNO.
- Understanding analog and digital sensor outputs.
- Using external sensor libraries.
- Reading sensor values using analogRead() and digitalRead().
- Integrating multiple sensor programs into one application.
- Debugging incorrect pin assignments and sensor readings.

## 10. Current Project Status

Successfully completed the initial integration of DHT22, LDR and PIR sensors.

**Note:** This is a simulation-based implementation. Physical hardware testing and further data analytics integration are planned as future development stages.

---

**Project Domain:** Embedded Systems and IoT  
**Development Platform:** Arduino UNO and Wokwi
