# 🌱 Smart Agriculture Monitoring and Automated Irrigation System

An ESP32-based embedded systems project that monitors soil moisture and automates irrigation decisions using a capacitive soil moisture sensor, RGB LED indicators, and hysteresis-based pump control.

The project focuses on sensor interfacing, ADC data acquisition, signal filtering, conditional logic, and embedded automation.

## 🚀 Project Overview

Maintaining suitable soil moisture is important for healthy plant growth. This project demonstrates how an ESP32 can monitor soil moisture and automatically control a simulated irrigation system based on predefined moisture levels.

The system continuously reads soil moisture data, processes the readings using a moving average filter, calculates the moisture percentage, and determines the soil condition.

An RGB LED indicates the soil condition, while a separate LED represents the pump's ON/OFF state.

## ✨ Features

- Soil moisture monitoring using a capacitive sensor.
- Analog sensor interfacing using ESP32 ADC.
- Conversion of raw ADC readings into moisture percentage.
- Moving average filtering using an array of five readings.
- RGB LED indication for different soil conditions.
- Automatic pump control based on moisture thresholds.
- Hysteresis implementation to prevent frequent pump switching.
- Serial Monitor output for sensor readings and system status.
- Startup handling while collecting initial sensor readings.

## 🧰 Components Required

| Component | Purpose |
|---|---|
| ESP32 DevKit C V4 | Main microcontroller |
| Gravity IP65 Capacitive Soil Moisture Sensor | Soil moisture measurement |
| RGB LED | Soil condition indication |
| Ordinary LED | Simulated water pump indicator |
| Resistors | LED current limiting |
| Jumper wires | Circuit connections |

## 🔌 Circuit Connections

### Soil Moisture Sensor

| Sensor Pin | ESP32 Pin |
|---|---|
| VCC | 3.3V |
| GND | GND |
| AOUT | GPIO 34 |

### RGB LED

| RGB LED Channel | ESP32 Pin |
|---|---|
| Red | GPIO 25 |
| Green | GPIO 26 |
| Blue | GPIO 27 |
| Common Cathode | GND |

### Pump Indicator LED

| LED Connection | ESP32 Pin |
|---|---|
| Anode (through resistor) | GPIO 18 |
| Cathode | GND |

**Note:** The RGB LED configuration assumes a common-cathode LED. Use suitable current-limiting resistors for the LED channels.

## ⚙️ Working Principle

The system operates through the following steps:

1. The ESP32 reads the analog output from the soil moisture sensor through GPIO 34.
2. Five sensor readings are maintained in an array.
3. A moving average filter calculates the average of the latest five readings.
4. The average ADC value is converted into a moisture percentage.
5. The soil condition is determined using predefined thresholds.
6. The RGB LED indicates whether the soil is dry, moderately moist, or wet.
7. The pump indicator LED is controlled according to the moisture level and hysteresis logic.

## 📊 Soil Moisture Calculation

The simulator uses the following calibration values:

| Soil Condition | ADC Reading |
|---|---:|
| Dry | 3365 |
| Wet | 0 |

The moisture percentage is calculated using:

```cpp
moisture_percent = ((3365.0 - avg) / 3365.0) * 100;
```

Where:
- `avg` represents the average ADC reading.
- `3365` represents the dry calibration value.
- `0` represents the wet calibration value.

The calibration values are specific to the current simulator setup. Actual sensor calibration may differ with physical hardware and soil conditions.

## 🌈 RGB LED Indication

The RGB LED provides visual feedback about soil moisture.

| Moisture Percentage | Soil Condition | LED Indication |
|---|---|---|
| ≤ 30% | Dry | 🔴 Red |
| > 30% and ≤ 60% | Moderate | 🟡 Yellow |
| > 60% | Wet | 🟢 Green |

The blue channel is currently unused.

## 💧 Automatic Pump Control

The system uses two different thresholds to control the simulated pump.

| Moisture Condition | Pump State |
|---|---|
| ≤ 30% | ON |
| > 30% and < 40% | Retains previous state |
| ≥ 40% | OFF |

### Why Hysteresis?

If a single threshold is used, small fluctuations in sensor readings can cause the pump to switch ON and OFF repeatedly.

Hysteresis solves this problem by using:
- A lower threshold of 30% to turn the pump ON.
- An upper threshold of 40% to turn the pump OFF.

Between these thresholds, the system retains its previous pump state.

## 📉 Moving Average Filter

Sensor readings may fluctuate because of electrical noise or small variations in measurements.

To reduce these fluctuations, the project implements a moving average filter using an array of five readings.

**How it works:**

1. Store five sensor readings in an array.
2. Shift the previous readings one position to the left.
3. Insert the newest reading at the last position.
4. Calculate the average of all five readings.
5. Use the average for moisture percentage calculation and pump control.

This provides smoother readings and more stable control decisions.

## 🖥️ Serial Monitor Output

The Serial Monitor displays:
- Average ADC reading
- Calculated soil moisture percentage
- Soil condition
- Pump status
- Initial sensor reading collection status

**Baud Rate:** 115200

## ▶️ Live Simulation

The project is developed and tested using Velxio.

[**Open Smart Agriculture Monitoring Simulation on Velxio**](https://velxio.dev/samruddhigugale779/soilmoisturesensor/)

## 🧪 Testing and Validation

The project has been tested using the Velxio simulator.

Testing includes:
- Observing ADC readings at different simulated soil moisture levels.
- Verifying moisture percentage calculations.
- Checking moving average filtering.
- Validating RGB LED color changes.
- Testing pump activation at low moisture levels.
- Checking pump deactivation at higher moisture levels.
- Verifying hysteresis behavior between 30% and 40%.

**Testing Note:** This project has been tested in simulation only. Physical hardware testing has not yet been performed.

## 🛠️ Technology Stack

| Category | Technology |
|---|---|
| Microcontroller | ESP32 DevKit C V4 |
| Programming Language | Embedded C/C++ |
| Framework | Arduino |
| Sensor | Capacitive Soil Moisture Sensor |
| Simulation | Velxio |
| Development Environment | VS Code |
| Version Control | Git and GitHub |

## 🧠 Concepts Learned

- ESP32 GPIO configuration
- Analog-to-Digital Conversion (ADC)
- Analog sensor interfacing
- Sensor calibration
- Floating-point calculations
- Arrays and array manipulation
- Moving average filtering
- Conditional statements
- Boolean state management
- Hysteresis-based control
- Embedded automation
- Serial communication and debugging

## 🔮 Future Improvements

- Add a temperature and humidity sensor.
- Add an OLED display for local monitoring.
- Implement non-blocking timing using `millis()`.
- Improve sensor calibration using physical measurements.
- Replace the indicator LED with a properly driven water pump when hardware is available.
- Add configurable moisture thresholds.
- Extend the system with additional embedded sensors.

## ⚠️ Hardware Safety

The pump is currently represented by an LED in simulation.

An actual water pump must not be connected directly to an ESP32 GPIO pin. Physical implementation requires a suitable relay or MOSFET driver, an appropriately rated external power supply, and suitable protection for inductive loads.

## 🎯 Project Objective

To understand how embedded systems can be used in agricultural automation by combining sensor interfacing, signal processing, decision-making logic, and automated control.

---

**Developed as part of my ESP32 Embedded Systems learning journey.**