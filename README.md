# arduino-led-blink
LED blinking experiment using Arduino UNO and Embedded C
# Arduino LED Blinking

## Project Overview
This is my first Embedded Systems practical project using Arduino UNO. The objective is to understand digital output control and basic Embedded C programming through an LED blinking experiment.

## Objective
To program an Arduino UNO to turn an LED ON and OFF at specified time intervals using digital output signals.

## Components Used
- Arduino UNO R3
- Built-in LED connected to digital pin 13
- Wokwi Arduino Simulator

## Software Used
- Arduino IDE-compatible programming environment
- Wokwi Online Simulator

## Arduino Code

```cpp
void setup() {
    pinMode(13, OUTPUT);
}

void loop() {
    digitalWrite(13, HIGH);
    delay(1000);

    digitalWrite(13, LOW);
    delay(1000);
}
```

## Code Explanation

- `setup()` executes once when the Arduino starts.
- `pinMode(13, OUTPUT)` configures digital pin 13 as an output.
- `loop()` repeatedly executes the instructions.
- `digitalWrite(13, HIGH)` turns the LED ON.
- `delay(1000)` waits for one second.
- `digitalWrite(13, LOW)` turns the LED OFF.
- The second `delay(1000)` keeps the LED OFF for one second.

## Working Principle

The Arduino UNO sends HIGH and LOW digital signals to pin 13.

The LED turns ON when the pin is HIGH and turns OFF when the pin is LOW.

This process repeats continuously.

## Simulation Results

The program was successfully simulated using Wokwi.

The LED blinks continuously with:
- ON duration: 1 second
- OFF duration: 1 second

## Concepts Learned

1. Arduino UNO fundamentals.
2. Digital input and output.
3. GPIO pin configuration.
4. `setup()` and `loop()` functions.
5. `pinMode()` and `digitalWrite()`.
6. Program execution using delays.

## Learning Outcome

This experiment helped me understand the fundamentals of Arduino programming and digital output control.

**Project Type:** Beginner Embedded Systems Experiment  
**Hardware Status:** Simulated using Wokwi; no physical hardware implementation.
## Simulation Screenshot
![Arduino LED Blinking Simulation](wokwi-led-blinking.png)
