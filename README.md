# 🌱 Automatic Plant Watering System

An Arduino UNO-based project that automatically controls plant watering according to soil moisture levels.

![Project](https://img.shields.io/badge/Project-Automatic%20Plant%20Watering-green)
![Platform](https://img.shields.io/badge/Platform-Arduino%20UNO-blue)
![Language](https://img.shields.io/badge/Language-Arduino%20C%2FC%2B%2B-orange)

---

## 📌 1. Project Overview

The Automatic Plant Watering System is an embedded systems project designed to automate the watering process of plants.

The system uses a soil moisture sensor to detect the moisture level in the soil. Arduino UNO processes the sensor readings and controls a water pump through a relay module.

When the soil becomes dry, the pump is switched ON. When sufficient moisture is detected, the pump is switched OFF.

This project demonstrates the integration of sensors, microcontrollers and electronic components.

## 🎯 2. Problem Statement

Plants require an appropriate amount of water for healthy growth. Manual watering can be time-consuming and may lead to overwatering or underwatering.

This project aims to develop an automatic watering system that monitors soil moisture and controls water supply based on the soil condition.

## 🎯 3. Objectives

- To monitor soil moisture levels automatically.
- To reduce manual watering effort.
- To control a water pump using Arduino UNO.
- To avoid unnecessary water usage.
- To understand sensor interfacing and embedded programming.

## 🔧 4. Components Required

| Sl. No. | Component | Purpose |
|---|---|---|
| 1 | Arduino UNO | Main controller |
| 2 | Soil Moisture Sensor | Detects soil moisture |
| 3 | Relay Module | Controls pump switching |
| 4 | Water Pump | Supplies water |
| 5 | Jumper Wires | Electrical connections |
| 6 | Power Supply | Provides power |

## 💻 5. Hardware and Software Requirements

### Hardware
- Arduino UNO
- Soil Moisture Sensor
- Relay Module
- DC Water Pump
- Connecting Wires
- Suitable Power Supply

### Software
- Arduino IDE
- Arduino C/C++ Programming
- USB Cable

## 📊 6. Block Diagram

```text
+----------------------+
| Soil Moisture Sensor |
+----------------------+
           |
           | Analog Signal
           v
+----------------------+
|     Arduino UNO      |
|   Microcontroller    |
+----------------------+
           |
           | Digital Signal
           v
+----------------------+
|     Relay Module     |
+----------------------+
           |
           v
+----------------------+
|      Water Pump      |
+----------------------+
           |
           v
      Water Supply
```

## 🔌 7. Circuit Connections

The following table describes the assumed Arduino connections for the starter program.

| Component | Arduino UNO Pin |
|---|---|
| Soil Sensor Analog Output | A0 |
| Relay Input | Digital Pin 7 |
| Sensor VCC | 5V (if supported) |
| Sensor GND | GND |
| Relay VCC | As required by module |
| Relay GND | GND |

**Note:** Verify the voltage requirements and relay logic of your actual modules before connecting them. The starter program assumes an active-HIGH relay.

The pump must use a suitable external power supply. Do not power a pump directly from an Arduino GPIO pin.

## ⚙️ 8. Working Principle

The system operates through the following steps:

1. The soil moisture sensor is inserted into the soil.
2. The sensor detects the moisture level.
3. The sensor sends an analog signal to Arduino UNO through pin A0.
4. Arduino reads the sensor value using its ADC.
5. The program compares the reading with a predefined threshold.
6. If the soil is dry, the relay switches ON the water pump.
7. If the soil is sufficiently wet, the relay switches OFF the water pump.
8. This process repeats continuously.

## 🧠 9. Source Code Explanation

The Arduino program performs the following operations:

- Reads the soil moisture sensor through analog pin A0.
- Uses a threshold value to identify dry and wet soil.
- Controls the relay through digital pin 7.
- Displays sensor readings through the Serial Monitor.
- Repeats the process at regular intervals.

### Main Programming Functions

| Function | Purpose |
|---|---|
| `setup()` | Initializes serial communication and output pin |
| `analogRead()` | Reads the soil sensor value |
| `digitalWrite()` | Controls the relay |
| `Serial.println()` | Displays sensor readings |
| `loop()` | Repeats the watering control process |

The threshold must be calibrated using the actual sensor and soil conditions.

## 🌍 10. Applications

- Home gardening
- Agricultural fields
- Greenhouses
- Nursery management
- Smart irrigation systems
- Indoor plant watering

## ✅ 11. Advantages

- Reduces manual watering effort.
- Helps prevent unnecessary watering.
- Monitors soil moisture continuously.
- Simple and economical design.
- Easy to understand and implement.
- Demonstrates practical embedded systems concepts.

## ⚠️ 12. Limitations

- Depends on the accuracy of the soil moisture sensor.
- Requires a suitable power supply.
- Sensor threshold needs calibration.
- Basic version does not support remote monitoring.
- Water tank level is not monitored in the basic version.

## 🚀 13. Future Scope

The system can be improved by adding:

- ESP32 or Wi-Fi-based IoT monitoring.
- Mobile application control.
- Water tank level monitoring.
- Multiple soil moisture sensors.
- Automatic scheduling.
- Cloud-based plant monitoring.

## 🖼️ 14. Project Images

### Circuit Diagram
<!-- Add your actual circuit diagram here -->

![Circuit Diagram](images/circuit-diagram.png)

### Working Model
<!-- Add your actual project photograph here -->

![Working Model](images/project-photo.jpg)

*Replace these image paths with your actual uploaded project images.*

## 🏁 15. Conclusion

The Automatic Plant Watering System demonstrates how embedded systems can be used to automate basic agricultural activities.

By integrating Arduino UNO, a soil moisture sensor and a relay-controlled water pump, the system can control watering based on soil moisture readings.

This project provides practical knowledge of microcontrollers, sensor interfacing, digital control and Arduino programming. It also provides a foundation for developing more advanced IoT-based smart irrigation systems.

---

## 👩‍💻 Technologies Used

- Arduino UNO
- Arduino C/C++
- Soil Moisture Sensor
- Relay Module
- Embedded Systems

## 📚 Learning Outcomes

Through this project, the following concepts can be understood:

- Microcontroller programming
- Analog-to-digital conversion (ADC)
- Sensor interfacing
- Digital input and output
- Relay control
- Hardware and software integration

---

**Project Category:** Embedded Systems / IoT

**Developed as:** Electronics and Communication Engineering (ECE) Project 🌱
