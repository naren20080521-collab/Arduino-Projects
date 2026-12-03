# Practical 2: Ultrasonic Distance Measurement

Implemented an object distance measurement system using Arduino UNO and the HC-SR04 ultrasonic sensor.

### Components Used
- Arduino UNO
- HC-SR04 Ultrasonic Sensor

### Working Principle
The Arduino sends a trigger pulse through the TRIG pin. The sensor transmits ultrasonic waves and produces an ECHO pulse based on the time taken for the waves to travel to the object and return.

Distance is calculated using:

Distance = (Time × Speed of Sound) / 2

### Learning Outcome
Understood ultrasonic distance measurement, trigger and echo signals, pulse duration, and distance calculation.
