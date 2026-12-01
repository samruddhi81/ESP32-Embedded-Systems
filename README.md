# ESP32 LED and Push Button Control

## Project Overview
This project contains three ESP32 simulation exercises using an LED and a push button. The projects demonstrate GPIO input/output, button state detection, LED control, and software debouncing.

All three projects were created and simulated using **Wokwi**.

## Projects

### 1. Basic Button–LED Control
- Controls an LED using a push button.
- Uses `INPUT_PULLUP` for button input.
- Demonstrates basic GPIO operations.

**Wokwi Simulation:**  
https://wokwi.com/projects/482188867107059713

### 2. Toggle LED with Push Button
- Toggles the LED state with each button press.
- Uses a Boolean variable to remember the LED state.
- Uses edge detection to identify a new button press.

**Wokwi Simulation:**  
https://wokwi.com/projects/482187826677043201

### 3. Debounced Toggle LED
- Prevents unwanted multiple toggles caused by button bouncing.
- Uses `millis()` for non-blocking timing.
- Tracks raw and stable button states.

**Wokwi Simulation:**  
https://wokwi.com/projects/482186325395609601

## Hardware Configuration (Simulated)

- ESP32 development board
- LED
- 220Ω resistor
- Push button
- Connecting wires

## GPIO Connections

| Component | ESP32 Connection |
|---|---|
| LED anode (through 220Ω resistor) | GPIO 2 |
| LED cathode | GND |
| Push button terminal 1 | GPIO 4 |
| Push button terminal 2 | GND |

The button uses the ESP32's internal pull-up configuration (`INPUT_PULLUP`).

## Concepts Learned

- GPIO input and output
- Digital input and output functions
- `pinMode()` and `digitalWrite()`
- `digitalRead()`
- Boolean state management
- Button edge detection
- Software debouncing
- Non-blocking timing using `millis()`

## Tools Used

- Arduino IDE-compatible ESP32 code
- Wokwi online simulator
- C/C++ (Arduino framework)

## Future Improvements

- Add multiple LEDs and buttons.
- Explore interrupts and additional GPIO features.
