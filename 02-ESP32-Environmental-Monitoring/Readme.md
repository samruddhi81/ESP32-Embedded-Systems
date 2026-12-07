# ESP32 Environmental Monitoring System

An embedded systems project using ESP32 and a DHT22 sensor to monitor temperature and humidity, detect abnormal environmental conditions, and provide visual alerts using an LED.

This project focuses on embedded programming, sensor interfacing, conditional logic, and real-time monitoring. It can also be extended into an IoT-based monitoring system by connecting it to a dashboard.

## Features

- Temperature monitoring using DHT22.
- Humidity monitoring using DHT22.
- Temperature threshold detection.
- High and low humidity detection.
- LED-based visual alerts.
- Serial Monitor output for sensor readings and system status.

## Components Required

| Component | Purpose |
|---|---|
| ESP32 DevKit | Main microcontroller |
| DHT22 Sensor | Temperature and humidity measurement |
| LED | Visual alert indication |
| Resistor | LED current limiting |
| Jumper wires | Circuit connections |

## Circuit Connections

| Component | ESP32 Pin |
|---|---|
| DHT22 VCC | 3.3V |
| DHT22 GND | GND |
| DHT22 DATA | GPIO 16 |
| LED Anode (through resistor) | GPIO 4 |
| LED Cathode | GND |

## Working Principle

1. ESP32 reads temperature and humidity values from the DHT22 sensor.
2. The readings are displayed on the Serial Monitor.
3. The system checks the readings against predefined thresholds.
4. An LED turns ON when an alert condition is detected.

### Alert Conditions

| Parameter | Condition | Status |
|---|---|---|
| Temperature | ≥ 40°C | High Temperature |
| Humidity | > 60% | High Humidity |
| Humidity | < 30% | Low Humidity |
| Otherwise | Within configured limits | Normal |

These thresholds are configurable demonstration values, not universal environmental safety limits.

## How to Run

1. Install the Arduino IDE.
2. Install the ESP32 board package.
3. Install the DHT sensor library.
4. Connect the DHT22 sensor and LED according to the circuit connections.
5. Open the `sketch.ino` file.
6. Select the appropriate ESP32 board and COM port.
7. Upload the code.
8. Open the Serial Monitor at 115200 baud to view readings and alerts.

## Simulation

This project can be tested using an ESP32 simulator.

**Note:** The project has been developed and tested in simulation. Physical hardware testing has not been performed.

## Optional IoT Extension

This embedded project can be extended into an IoT-based environmental monitoring system.

The ESP32 can be connected to Wi-Fi and programmed to transmit temperature and humidity readings to a backend using HTTP requests.

The backend can receive the sensor data, store it in a database, and provide it to a web dashboard for visualization.

### Suggested Architecture

```text
DHT22 Sensor
     |
     v
    ESP32
     |
     | Wi-Fi / HTTP
     v
  Flask Backend
     |
     v
  SQLite Database
     |
     v
 IoT Sensor Dashboard
```

### Software Reference

For the optional IoT extension, refer to my separate project:

**[IoT Sensor Dashboard](https://github.com/samruddhi81/IoT-Sensor-Dashboard)**

It demonstrates:

- Flask backend development.
- Receiving sensor data through HTTP.
- Storing readings using SQLite.
- Displaying sensor readings on a web dashboard.
- HTML, CSS, and JavaScript integration.

The dashboard is a separate, reusable software project. It can be adapted for this ESP32 project or other compatible IoT sensor projects.

**Important:** The dashboard is not required to run the embedded project. The ESP32 monitoring and LED alert functionality works independently.

## Future Improvements

- Add an OLED display for local readings.
- Add configurable alert thresholds.
- Add additional environmental sensors.
- Extend the project with Wi-Fi communication and remote monitoring.

## Skills Demonstrated

- Embedded C/C++ programming
- ESP32 GPIO configuration
- Sensor interfacing
- Temperature and humidity monitoring
- Conditional logic
- Serial communication
- Basic embedded system debugging
- IoT integration concepts

## Author

Developed as part of my Embedded Systems learning journey.