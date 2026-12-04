# Day 1 – Arduino Fundamentals and LED Blinking

## 1. Overview

This project marks my first practical experiment in Embedded Systems using Arduino UNO.

The objective was to understand the fundamentals of microcontrollers, Arduino programming and digital output interfacing through a simple LED blinking experiment.

The experiment was developed using the Tinkercad simulation platform.

## 2. Objectives

- Understand the fundamentals of embedded systems.
- Learn about Arduino UNO and its GPIO pins.
- Understand digital and analog signals.
- Learn the structure of an Arduino program.
- Interface an LED with Arduino UNO.
- Understand the importance of current-limiting resistors.

## 3. Components Used

| Component | Purpose |
|---|---|
| Arduino UNO | Main microcontroller |
| LED | Visual output indicator |
| 220Ω Resistor | Limits current through the LED |
| Connecting wires | Circuit connections |

## 4. Circuit Connections

| Component | Connection |
|---|---|
| LED Anode (+) | Arduino Digital Pin 13 |
| LED Cathode (-) | GND through 220Ω resistor |

## 5. Arduino Programming Concepts

The experiment introduced the following functions:

- `setup()` – Executes once when the Arduino starts.
- `loop()` – Executes repeatedly.
- `pinMode()` – Configures a pin as input or output.
- `digitalWrite()` – Sets a digital output HIGH or LOW.
- `delay()` – Pauses program execution for a specified duration.

## 6. Working Principle

The Arduino UNO controls the LED through digital pin 13.

1. The LED pin is configured as an output.
2. Arduino sends HIGH to turn the LED ON.
3. The program waits for a specified duration.
4. Arduino sends LOW to turn the LED OFF.
5. The process repeats continuously.

## 7. Project Files

- `led_blink.ino` – Arduino source code.
- `wokwi-led-blinking.png` – Circuit simulation screenshot.

## 8. Learning Outcomes

Through this experiment, I learned:

- Basic Arduino programming.
- Microcontroller input and output concepts.
- LED polarity and interfacing.
- The purpose of current-limiting resistors.
- The importance of `setup()` and `loop()`.

## 9. Project Status

Successfully completed the LED blinking experiment using Arduino UNO simulation.

**Development Platform:** Tinkercad  
**Project Domain:** Embedded Systems  
**Programming Language:** Embedded C / Arduino C++
