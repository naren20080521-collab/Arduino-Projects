# Smart Indoor Environment Monitoring and Data Analytics System

## Project Overview

The Smart Indoor Environment Monitoring and Data Analytics System is an IoT-based project developed using an ESP32 microcontroller in the Wokwi simulation environment.

The system monitors indoor environmental conditions using temperature, humidity, light, and motion sensors. It displays sensor readings through an LCD, provides alerts when predefined conditions are exceeded, and records sensor data in CSV format.

The collected data is then analysed using Python libraries such as Pandas and Matplotlib to understand environmental variations through statistical summaries and visualisations.

The system is designed for indoor environments such as classrooms, laboratories, and other shared spaces.

This project combines Embedded Systems, IoT concepts, and Data Analytics.

## Problem Statement

Indoor environmental conditions such as temperature, humidity, lighting, and human presence can affect comfort and the suitability of shared spaces such as classrooms and laboratories.

Without continuous monitoring, changes in these conditions may go unnoticed. Manual observation also makes it difficult to maintain a record of environmental variations over time.

This project addresses this problem by developing an IoT-based monitoring system that collects environmental data using sensors, displays the readings, provides alerts based on predefined thresholds, and stores the collected data for further analysis using Python.

## Project Objectives

The main objectives of this project are:

1. To monitor indoor temperature and humidity using a DHT22 sensor.
2. To measure indoor light intensity using an LDR sensor.
3. To detect human presence using a PIR motion sensor.
4. To display sensor readings on a 16×2 I2C LCD.
5. To activate an LED and buzzer based on predefined environmental thresholds.
6. To record sensor readings in CSV format.
7. To analyse the collected data using Python, Pandas, and Matplotlib.
8. To visualise environmental variations through graphs and statistical summaries.

## Hardware and Components Used

The project was developed and tested using the Wokwi simulation platform.

### Main Controller
- **ESP32:** Acts as the central controller, collecting sensor readings and controlling the connected output devices.

### Sensors
- **DHT22:** Measures indoor temperature and humidity.
- **LDR:** Detects changes in ambient light intensity.
- **PIR Sensor:** Detects human movement or presence.

### Output Devices
- **16×2 I2C LCD:** Displays the environmental sensor readings.
- **LED:** Provides a visual indication based on the light threshold.
- **Buzzer:** Produces an audible alert when the temperature exceeds the predefined threshold.

### Data Storage
- **SD Card Module:** Used for storing sensor readings in CSV format within the simulation.

### Other Components
- **Resistor:** Used in the circuit for appropriate electrical connections.

**Simulation Platform:** Wokwi  
**Microcontroller:** ESP32

## ESP32 Pin Configuration

The following GPIO pins were configured to interface the sensors and output devices with the ESP32.

### Sensor Connections
- DHT22 Data → GPIO 18
- LDR Analog Output → GPIO 34
- PIR Sensor Output → GPIO 19

### Output Connections
- LED → GPIO 23
- Buzzer → GPIO 25

### LCD Connections (I2C)
- SDA → GPIO 21
- SCL → GPIO 22
- I2C Address → `0x27`

### SD Card Connections (SPI)
- CS → GPIO 26
- SCK → GPIO 14
- MISO → GPIO 27
- MOSI → GPIO 13

## Software and Libraries Used

### Development and Simulation Tools
- **Wokwi:** Used to design and simulate the ESP32 circuit and connected components.
- **Visual Studio Code:** Used for Python development and data analysis.

### Embedded Programming
- **Arduino IDE-compatible C++:** Used to program the ESP32.
- **DHT Sensor Library:** Used to communicate with the DHT22 temperature and humidity sensor.
- **Adafruit Unified Sensor Library:** Provides a common sensor interface for supported sensor libraries.
- **LiquidCrystal_I2C Library:** Used to control the 16×2 I2C LCD.
- **WiFi Library:** Used while exploring ESP32 Wi-Fi connectivity.

### Python Data Analysis
- **Python:** Used for processing and analysing the collected sensor data.
- **Pandas:** Used for reading CSV files, data handling, and statistical analysis.
- **Matplotlib:** Used to generate graphs for visualising sensor readings.

## System Working Principle

The system operates through the following stages:

### 1. Data Acquisition
The ESP32 collects environmental data from the connected sensors:
- DHT22 measures temperature and humidity.
- LDR measures ambient light levels.
- PIR detects human movement.

### 2. Data Processing
The ESP32 processes the sensor readings and compares them with predefined thresholds.

### 3. Output and Alert Mechanism
- The LCD displays the environmental readings.
- The LED responds to changes in light levels based on the configured threshold.
- The buzzer provides an alert when the temperature exceeds the configured threshold.

### 4. Data Logging
Sensor readings are recorded with timestamps in CSV format for further analysis.

### 5. Python Data Analysis
The collected CSV data is transferred to the local computer and analysed using Python.

Pandas is used for data handling and statistical analysis, while Matplotlib generates graphs to visualise temperature, humidity, and light variations.

This process combines embedded sensing, automated responses, data logging, and offline data analytics.

## Data Collection and Analysis

### Data Collection

The ESP32 periodically collects readings from the connected sensors and outputs them in CSV format through the Wokwi Serial Monitor.

The recorded dataset contains the following parameters:

- **Timestamp_ms:** Time at which the sensor reading was recorded.
- **Temperature_C:** Temperature measured in degrees Celsius.
- **Humidity_pct:** Relative humidity percentage.
- **Light_ADC:** Analog-to-digital converted LDR reading.
- **Motion:** PIR sensor output indicating detected movement (1) or no movement (0).

The Serial Monitor output was copied and saved locally as `classroom_data.csv` for Python-based analysis.

### Dataset Information

- Total records: 86
- Total columns: 5
- Missing values: None detected in the analysed dataset.
- File format: CSV

### Python Data Analysis

The collected dataset was analysed using Pandas and Matplotlib.

The following operations were performed:

1. Loaded the CSV dataset using Pandas.
2. Inspected the dataset structure and data types.
3. Generated statistical summaries of the sensor readings.
4. Analysed motion detection frequency.
5. Identified temperature readings exceeding the configured threshold of 30°C.
6. Examined light readings against the configured ADC threshold of 1291.
7. Generated graphs to visualise temperature, humidity, and light variations.

### Data Visualisation

The following graphs were generated using Matplotlib:

- Temperature Variation Graph
- Humidity Variation Graph
- Light Sensor Reading Graph

---

## Challenges Faced and Solutions Implemented

During the development of this project, we encountered several technical challenges.

### 1. Transferring Sensor Data from Wokwi to Python

**Objective:**  
The original goal was to transfer sensor readings generated by the ESP32 simulation directly to a Python application for continuous data processing and analysis.

**Challenge:**  
The Wokwi simulation and the local Python environment operate separately. Establishing a reliable, continuous communication channel between the simulated ESP32 and the local Python server proved challenging.

**Approaches Explored:**
- Explored HTTP POST requests to send sensor data to a Python server.
- Developed a Flask server to receive sensor data in JSON format.
- Tested communication using a separate Python client.
- Investigated ways to establish communication between the Wokwi simulation and the local environment.

The Flask server successfully received a sample JSON payload from the test client. However, we did not establish a reliable continuous connection that automatically transferred the live Wokwi sensor readings.

**Solution Implemented:**

Instead of abandoning the data analysis objective, we adopted a practical alternative:

1. Configured the ESP32 to output sensor readings in CSV format through the Wokwi Serial Monitor.
2. Copied the generated sensor readings from the Serial Monitor.
3. Saved the readings locally as `classroom_data.csv`.
4. Loaded the CSV file into Python using Pandas.
5. Performed statistical analysis and generated visualisations using Matplotlib.

**Learning Outcome:**

This challenge helped us understand the difference between collecting data inside a simulated embedded environment and transferring data to an external application.

It also demonstrated how a practical alternative can be implemented when the intended communication method cannot be established.

### 2. Python Library Installation and Environment Setup

Initially, the required Python libraries were not available in the project environment.

**Solution:**
- Created and configured a Python virtual environment.
- Installed the required libraries using pip.
- Successfully configured Pandas and Matplotlib for data processing and visualisation.

### 3. Data Visualisation

Generating graphs required installing and configuring Matplotlib correctly.

**Solution:**

Installed Matplotlib and developed a Python analysis script to generate separate graphs for temperature, humidity, and light sensor readings.

---

## Results and Observations

The project successfully demonstrated sensor monitoring, threshold-based responses, data collection, and offline data analysis in the Wokwi simulation environment.

### Dataset Summary

- Total records: 86
- Number of parameters: 5
- Missing values: None detected
- Temperature range: 14.6°C – 44.3°C
- Average temperature: 26.88°C
- Humidity range: 26% – 75%
- Average humidity: 51.81%
- Light ADC range: 776 – 1622
- Motion detected: 20 readings
- No motion detected: 66 readings

### Threshold Analysis

**Temperature Threshold: 30°C**
- 19 readings exceeded the configured threshold.
- The remaining 67 readings were at or below the threshold.

**Light Threshold: 1291 ADC**
- 20 readings exceeded the configured threshold.
- The remaining 66 readings were at or below the threshold.

These results demonstrate how sensor readings can be evaluated against predefined thresholds.

---

## Data Visualisation

Three graphs were generated using Python and Matplotlib.

### 1. Temperature Variation
Displays changes in temperature throughout the recorded simulation period.

![Temperature Variation](temperature_graph.png)

### 2. Humidity Variation
Displays changes in relative humidity throughout the recorded simulation period.

![Humidity Variation](humidity_graph.png)

### 3. Light Sensor Readings
Displays variations in the analog readings obtained from the LDR sensor.

![Light Sensor Readings](light_graph.png)

---

## Project Limitations

The following limitations apply to the current implementation:

- The complete system was developed and tested in Wokwi rather than using physical hardware.
- Sensor readings represent simulated conditions and not actual indoor environmental measurements.
- Sensor data was transferred to the local Python environment manually through CSV files.
- Continuous automatic data transfer from the Wokwi simulation to Python was not achieved.
- The analysis was performed on a collected dataset rather than through a live monitoring dashboard.

---

## Future Improvements

The project can be extended in several ways:

1. Implement the system using a physical ESP32 and actual sensors.
2. Establish reliable automatic data communication between the ESP32 and a Python application.
3. Develop a real-time environmental monitoring dashboard.
4. Store sensor readings in a database for long-term analysis.
5. Implement additional statistical analysis and environmental condition classification.
6. Explore machine learning techniques for identifying environmental patterns.

---

## Conclusion

The Smart Indoor Environment Monitoring and Data Analytics System demonstrates the integration of Embedded Systems, IoT concepts, and Python-based Data Analytics.

Using an ESP32 in the Wokwi simulation environment, the project monitors temperature, humidity, light, and motion. It also demonstrates LCD-based monitoring, threshold-based alerts, and sensor data logging.

The collected sensor readings were processed using Python, Pandas, and Matplotlib to generate statistical summaries and visualisations.

Although direct continuous communication between the Wokwi simulation and the local Python environment could not be established, a CSV-based data transfer method was successfully implemented to complete the analysis.

Overall, this project provided practical experience in sensor interfacing, embedded programming, IoT concepts, troubleshooting, data handling, and visualisation.