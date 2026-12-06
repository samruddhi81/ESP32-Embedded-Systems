# ESP32 Embedded Systems Projects

## Overview

This repository contains practical projects developed using the ESP32 microcontroller, Embedded C/C++, sensors, and IoT concepts.

The projects focus on understanding microcontroller programming, GPIO interfacing, sensor integration, and basic IoT applications.

Projects are developed and tested using simulation platforms because physical hardware is not currently available.

## Projects

### 01. LED and Button Control

**Topics covered:**
- GPIO configuration
- Digital input and output
- LED control
- Push-button interfacing
- INPUT_PULLUP
- Button state detection
- Debouncing using millis()

**Subprojects:**
- Basic Button–LED Control
- Toggle LED with Button
- Debounced Toggle LED

### 02. IoT Sensor Monitoring System

An ESP32-based temperature and humidity monitoring project using a DHT22 sensor.

**Features:**
- Temperature monitoring
- Humidity monitoring
- High-temperature detection
- High- and low-humidity alerts
- LED-based alert indication
- Serial Monitor output

**Technologies:**
- ESP32
- DHT22
- Embedded C/C++
- Arduino framework
- Velxio simulation

## Tools and Technologies

- ESP32
- Embedded C/C++
- Arduino framework
- Wokwi
- Velxio
- VS Code
- Git and GitHub

## Repository Structure

```text
ESP32-Embedded-Systems/
│
├── 01-LED-Button-Control/
│   ├── basic_button_led/
│   ├── toggle_led/
│   ├── debounced_toggle_led/
│   └── README.md
│
├── 02-IoT-Sensor-Monitoring/
│   ├── diagram.json
│   ├── libraries.txt
│   ├── sketch.ino
│   └── README.md
│
└── README.md
```

## Future Improvements

- UART, SPI, and I2C communication
- ADC and PWM interfacing
- Interrupts and timers
- Wi-Fi-based IoT applications
- MQTT communication
- Advanced sensor monitoring

## Note

All projects are simulation-based unless explicitly mentioned otherwise. Simulation results do not replace testing on physical ESP32 hardware.
