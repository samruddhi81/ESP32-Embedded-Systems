# IoT Sensor Monitoring System using ESP32

## Project Overview

This project demonstrates temperature and humidity monitoring using an ESP32 microcontroller and a DHT22 sensor.

The system reads sensor values, checks them against predefined thresholds, displays the readings and warning messages in the Serial Monitor, and controls an LED as an alert indicator.

**This project was developed and tested using the Velxio simulator. No physical hardware was used.**

## Components Used

- ESP32 DevKit
- DHT22 Temperature and Humidity Sensor
- LED
- 220Ω resistor
- Velxio simulator

## Pin Connections

| Component | ESP32 Pin |
|---|---|
| DHT22 VCC | 3V3 |
| DHT22 DATA | GPIO16 |
| DHT22 GND | GND |
| LED | GPIO4 through 220Ω resistor |

## Features

- Reads temperature and humidity from DHT22.
- Displays readings in the Serial Monitor.
- Detects high temperature.
- Detects high and low humidity.
- Turns ON the LED when an alert condition occurs.
- Displays normal and warning messages.

## Alert Conditions

| Parameter | Condition | Status |
|---|---|---|
| Temperature | 40°C or above | High temperature warning |
| Humidity | Above 60% | High humidity warning |
| Humidity | Below 30% | Low humidity warning |
| Humidity | 30% to 

## Software Implementation:
For the Python Flask backend, SQLite database, and web dashboard implementation of this project, please refer to the source code and software components [IoT-Sensor-Dasboard Repository](https://github.com/samruddhi81/IoT-Sensor-Dashboard).
.
