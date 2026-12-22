# RootSense---fusion-hackathon
**ROOT SENSE** is an IoT based smart irrigation project that monitors soil moisture using an ESP32 and automatically controls a water pump. It helps reduce water wastage and supports sustainable agriculture through efficient plant watering.
# 🌱 ROOT SENSE

## Intelligent Soil Moisture Monitoring and Irrigation System

![Project](https://img.shields.io/badge/Project-ROOT%20SENSE-green)
![Technology](https://img.shields.io/badge/Technology-IoT-blue)
![Controller](https://img.shields.io/badge/Controller-ESP32-orange)
![Domain](https://img.shields.io/badge/Domain-Smart%20Agriculture-brightgreen)

---

## 📖 Project Overview

ROOT SENSE is an IoT based smart irrigation system designed to monitor soil moisture and automatically regulate water supply according to the needs of plants.

The system uses an ESP32 microcontroller, a soil moisture sensor, a relay module and a DC water pump. The sensor measures moisture levels in the soil and sends the readings to the ESP32. Based on a predefined moisture threshold, the controller switches the water pump ON or OFF.

The project aims to reduce unnecessary water consumption, minimize manual intervention and promote sustainable agricultural practices.

ROOT SENSE was developed as part of the **FUSION 2026 – 24-Hour Hardware Hackathon** at KPR Institute of Engineering and Technology.

---

## 🚩 Problem Statement

Traditional irrigation methods often depend on manual watering or fixed schedules.

These methods can lead to several problems.

- Excessive watering can waste water and affect plant health.
- Insufficient watering can reduce plant growth.
- Manual monitoring requires continuous human attention.
- Fixed watering schedules may not reflect actual soil conditions.
- Efficient irrigation can be difficult to manage without suitable monitoring.

ROOT SENSE addresses these challenges by using soil moisture readings to guide automatic irrigation.

---

## 🎯 Project Objectives

- Monitor soil moisture continuously.
- Automate the plant watering process.
- Reduce unnecessary water consumption.
- Minimize manual intervention in irrigation.
- Develop an affordable smart irrigation prototype.
- Explore the application of IoT in agriculture.
- Support sustainable farming practices.

---

## 💡 Proposed Solution

ROOT SENSE provides a simple automated irrigation system that responds to actual soil conditions.

When the soil becomes dry, the ESP32 activates the water pump through a relay module.

When the soil reaches the required moisture level, the controller switches the pump OFF.

This process helps provide water when needed and prevents unnecessary watering.

---

## ✨ Key Features

### 1. Real Time Soil Moisture Monitoring

The soil moisture sensor measures moisture levels and sends readings to the ESP32.

### 2. Automatic Water Pump Control

The system controls the water pump based on the moisture readings.

### 3. Threshold Based Decision Making

The ESP32 compares sensor readings with a predefined threshold to determine whether irrigation is required.

### 4. Reduced Water Wastage

Automatic pump control can help prevent unnecessary watering.

### 5. Minimal Manual Intervention

The system reduces the need for manual soil moisture checks and repeated watering.

### 6. Affordable Prototype

The project uses commonly available hardware components suitable for educational prototypes and small scale demonstrations.

---

## 🛠️ Hardware Components

| Component | Purpose |
|-----------|---------|
| ESP32 Microcontroller | Processes sensor readings and controls irrigation |
| Soil Moisture Sensor | Measures moisture levels in the soil |
| Relay Module | Switches the water pump ON and OFF |
| DC Water Pump | Supplies water to the plant |
| Power Supply | Provides electrical power to the system |
| Jumper Wires | Connect the hardware components |
| Plant and Soil | Used for observing the irrigation process |

---

## 💻 Software and Technologies

- Arduino IDE
- Embedded C/C++
- ESP32 programming
- Internet of Things concepts
- Sensor based automation

---

## ⚙️ System Architecture

The system follows a simple input, processing and output architecture.

```text
        Soil Moisture Sensor
                 |
                 v
               ESP32
                 |
                 v
            Relay Module
                 |
                 v
            DC Water Pump
                 |
                 v
           Plant Irrigation
```

---

## 🔄 Working Principle

### Step 1 – Soil Moisture Detection

The soil moisture sensor measures the moisture level of the soil.

### Step 2 – Data Collection

The ESP32 receives the sensor reading.

### Step 3 – Moisture Comparison

The controller compares the reading with the configured moisture threshold.

### Step 4 – Pump Activation

If the soil is dry, the ESP32 activates the relay and the water pump starts.

### Step 5 – Pump Deactivation

When sufficient moisture is detected, the ESP32 switches the relay OFF.

### Step 6 – Continuous Monitoring

The system continues monitoring soil moisture and repeats the process when required.

---

## 📊 System Logic

```text
Start
  |
  v
Read Soil Moisture
  |
  v
Is the Soil Dry?
  |
  |---- Yes ----> Turn Pump ON
  |
  |---- No -----> Turn Pump OFF
  |
  v
Repeat Monitoring
```

---

## 🌾 Applications

ROOT SENSE can be adapted for several irrigation environments.

- Home gardens
- Terrace gardens
- Greenhouses
- Plant nurseries
- Small scale agriculture
- Educational laboratories
- Smart farming demonstrations

---

## 🌍 Environmental Benefits

The project supports environmentally conscious irrigation practices.

Potential benefits include

- Reduced unnecessary water consumption.
- Improved monitoring of soil conditions.
- More consistent watering decisions.
- Reduced manual effort.
- Greater awareness of sustainable agriculture.
- Practical use of IoT technology in plant care.

---

## 🚀 Future Enhancements

The current prototype can be expanded with additional features.

- Mobile application for monitoring soil moisture.
- Wireless dashboards for viewing sensor readings.
- Weather based irrigation control.
- Multiple soil moisture sensors.
- Water consumption tracking.
- Plant specific moisture thresholds.
- Data analytics for irrigation planning.
- Solar powered operation.
- Notifications when plants require watering.

---

## 📄 Project Report

The complete ROOT SENSE project report is available below.

### [📥 View ROOT SENSE Project Report](./ROOT_SENSE_Report.pdf)

The report documents the project concept, objectives, components, working principle and implementation.

---

## 🏆 Hackathon Participation

**Event**  
FUSION 2026 – 24-Hour Hardware Hackathon

**Institution**  
KPR Institute of Engineering and Technology

**Theme**  
Agriculture and Food Technology

**Project Name**  
ROOT SENSE

The hackathon provided an opportunity to explore hardware automation, sensor integration, teamwork and practical problem solving.

---

## 👥 Project Team

| S. No. | Team Member |
|--------|-------------|
| 1 | Sri Vishnu S |
| 2 | Aashika S |
| 3 | Sowndharya M |
| 4 | Reka R |
| 5 | Keerthana P S |

---

## 📁 Repository Structure

Suggested repository organization

```text
ROOT-SENSE/
│
├── README.md
├── ROOT_SENSE_Report.pdf
│
├── images/
│   ├── prototype.jpg
│   └── circuit_diagram.png
│
└── code/
    └── root_sense.ino
```

Add the image and code files to these folders when they are available.

---

## 📷 Project Preview

Upload your prototype photo as `prototype.jpg` inside the `images` folder.

Then use this Markdown to display it.

```markdown
![ROOT SENSE Prototype](./images/prototype.jpg)
```

---

## 📚 Learning Outcomes

Through this project, our team explored

- ESP32 programming
- Soil moisture sensor integration
- Relay and water pump control
- Embedded system logic
- Hardware troubleshooting
- Team collaboration
- Sustainable technology concepts

---

## 🌱 Conclusion

ROOT SENSE demonstrates how IoT and embedded systems can be used to automate irrigation based on soil moisture.

The project provides a foundation for further development in smart agriculture, including remote monitoring, water usage tracking and intelligent irrigation scheduling.

Our goal is to explore practical technology that supports efficient water use and sustainable plant care.

---

## 🤝 Acknowledgements

We thank KPR Institute of Engineering and Technology and the Department of First Year Engineering for organizing FUSION 2026.

We also thank our faculty members and teammates for their guidance, collaboration and support throughout the project.

---

## ⭐ Support the Project

If you find ROOT SENSE interesting, consider giving the repository a star.

**ROOT SENSE – Smart Watering Today, Greener Tomorrow! 🌱**

