# Day 4 – Circuit Debugging and Data Acquisition

## Project Overview
This experiment demonstrates circuit debugging fundamentals and data acquisition using Arduino UNO and simulated sensors in Wokwi.

## Components Used
- Arduino UNO
- DHT22 Temperature and Humidity Sensor
- LDR Light Sensor
- PIR Motion Sensor

## Pin Connections

| Component | Arduino Pin |
|---|---|
| DHT22 DATA | D2 |
| LDR AO | A0 |
| PIR OUT | D3 |

All components share common 5V and GND connections.

## Experiments Performed
1. Circuit debugging and fault identification.
2. Ohm's law and voltage divider calculations.
3. ADC and analog voltage measurements.
4. Potentiometer analog input experiment.
5. LDR light intensity monitoring.
6. Combined sensor data acquisition.

## Data Acquisition
The Arduino collects:
- Temperature
- Humidity
- Light intensity (ADC value)
- Motion status (HIGH/LOW)

Sensor readings are transmitted through the Serial Monitor in CSV format at two-second intervals using `millis()`.

## Simulation Platform
Wokwi – Arduino circuit simulation.

## Learning Outcomes
- Understood basic circuit debugging.
- Learned multimeter measurement fundamentals.
- Understood voltage dividers and ADC.
- Practised analog and digital sensor readings.
- Learned non-blocking timing using `millis()`.
- Implemented multi-sensor data acquisition.

**Note:** This project was developed and tested using simulation, not physical hardware.
