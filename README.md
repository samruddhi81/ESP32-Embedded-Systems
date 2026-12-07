# ⚡ ESP32 Embedded Systems 

<p align="center">

**Exploring Embedded Systems, Microcontrollers & IoT**

Practical ESP32 projects focused on hardware interfacing, Embedded C/C++, sensor integration, and real-world IoT applications.

</p>

---

## 🚀 About This Repository

Welcome to my **ESP32 Embedded Systems Portfolio**!

This repository showcases my practical learning and development in embedded systems using the ESP32 microcontroller.

Each project focuses on applying engineering concepts through programming, circuit design, simulation, testing, and documentation.

The goal is to strengthen my understanding of microcontroller programming and progressively explore advanced embedded technologies.

---

## 🧩 Project Showcase

### 01 | LED & Push Button Control

**GPIO Interfacing • Digital I/O • Button Debouncing**

A collection of ESP32 projects exploring digital input/output and push-button interaction.

**Key Features:**
- LED control using GPIO pins
- Push-button interfacing with `INPUT_PULLUP`
- Button state detection and edge detection
- LED toggle functionality
- Software debouncing using `millis()`

**Subprojects & Live Simulations:**

| Subproject | Description | Simulation |
|---|---|---|
| Basic Button–LED Control | Control an LED using a push button | [Run Simulation](https://wokwi.com/projects/482188867107059713) |
| Toggle LED with Button | Toggle LED state with each button press | [Run Simulation](https://wokwi.com/projects/482187826677043201) |
| Debounced Toggle LED | Prevent unwanted multiple toggles using debouncing | [Run Simulation](https://wokwi.com/projects/482186325395609601) |

**Concepts Learned:**
- GPIO configuration
- Digital input and output
- Internal pull-up resistors
- Edge detection
- State management
- Time-based debouncing

**Simulation Platform:** Wokwi

---

### 02 | ESP32-Environmental-Monitoring

**DHT22 • Environmental Monitoring • Alert System**

An ESP32-based environmental monitoring system using a DHT22 sensor to measure temperature and humidity, identify abnormal conditions, and trigger LED alerts.

**Key Features:**
- Temperature monitoring
- Humidity measurement
- High-temperature detection
- High- and low-humidity alerts
- LED-based visual alert indication
- Sensor readings through Serial Monitor
- Sensor reading error handling

**Alert Conditions:**

| Parameter | Condition | Result |
|---|---|---|
| Temperature | ≥ 40°C | High-temperature warning |
| Humidity | > 60% | High-humidity warning |
| Humidity | < 30% | Low-humidity warning |
| Humidity | 30–60% | Normal |

**Hardware Configuration:**

| Component | ESP32 Connection |
|---|---|
| DHT22 VCC | 3.3V |
| DHT22 DATA | GPIO 16 |
| DHT22 GND | GND |
| LED | GPIO 4 through 220Ω resistor |

**Live Simulation:**

[▶ Run IoT Sensor Monitoring Simulation on Velxio](https://velxio.dev/samruddhi-2400151205/dht22-to-ngrok-https-upload-esp32/)

**Concepts Learned:**
- DHT22 sensor interfacing
- Sensor data acquisition
- Conditional statements
- Threshold-based monitoring
- Alert generation
- Serial Monitor debugging
- Error handling

**Simulation Platform:** Velxio

---

## 🛠️ Technology Stack

| Category | Technologies |
|---|---|
| Microcontroller | ESP32 |
| Programming | Embedded C/C++ |
| Framework | Arduino |
| Sensors | DHT22 |
| Simulation | Wokwi, Velxio |
| Development | VS Code |
| Version Control | Git, GitHub |

## 🧠 Concepts & Skills Demonstrated

- Microcontroller GPIO configuration
- Digital input and output
- Sensor interfacing
- Conditional logic and state management
- Button debouncing
- Time-based programming using `millis()`
- Serial communication and debugging
- Threshold-based alert systems
- Simulation-based testing
- Project documentation and version control

---

## 📁 Repository Structure

```text
ESP32-Embedded-Systems/
│
├── 01-LED-Button-Control/
│   ├── basic_button_led/
│   ├── toggle_led/
│   ├── debounced_toggle_led/
│   └── README.md
│
├── 02-ESP32-Environmental-Monitoring/
│   ├── diagram.json
│   ├── libraries.txt
│   ├── sketch.ino
│   └── README.md
│
└── README.md
```

## 🧪 Development & Testing

Projects are developed and tested using simulation platforms because physical ESP32 hardware is currently unavailable.

Testing includes:
- Verifying GPIO input and output behavior
- Checking sensor readings
- Testing different temperature and humidity conditions
- Validating alert conditions
- Checking LED response under normal and abnormal conditions

**Note:** Simulation results demonstrate software behavior in the simulator. Physical hardware validation remains a future step.

---

## 🗺️ Development Roadmap

Future topics and planned projects:

- [ ] UART communication
- [ ] SPI and I2C protocols
- [ ] ADC and PWM interfacing
- [ ] Interrupts and hardware timers
- [ ] ESP32 Wi-Fi and Bluetooth
- [ ] FreeRTOS fundamentals
- [ ] MQTT-based IoT communication
- [ ] Advanced sensor monitoring applications

---

## 🎯 Project Goal

To develop practical embedded systems knowledge by building progressively more advanced projects, strengthening programming skills, and exploring the connection between electronics, firmware, and IoT applications.

---
