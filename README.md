<div align="center">

# 🦯 SafeWalk

### Intelligent App-Controlled Smart Assistive Cane

**DETECT • ALERT • CONNECT • PROTECT**

</div>

![Arduino](https://img.shields.io/badge/Arduino-UNO-00878F?style=for-the-badge&logo=arduino)
![Android](https://img.shields.io/badge/Android-App-3DDC84?style=for-the-badge&logo=android)
![Bluetooth](https://img.shields.io/badge/Bluetooth-Wireless-0082FC?style=for-the-badge&logo=bluetooth)
![Developer](https://img.shields.io/badge/Development-Solo_Project-7C3AED?style=for-the-badge)

---

## 🚀 Project Overview

SafeWalk is an independently developed smart assistive cane designed to support visually impaired individuals through intelligent obstacle detection, customizable audio warnings, centralized mobile application control, real-time monitoring and GPS-enabled emergency assistance.

## ✨ Key Features

| Feature | Functionality |
|---|---|
| 🛡️ Obstacle Detection | Detects obstacles ahead |
| 🔊 Intelligent Alerts | Increasingly urgent warnings as obstacles approach |
| 🎚️ Detection Range | Adjustable through the application |
| 🔉 Audio Control | App-based alert adjustment |
| ⏻ Remote ON/OFF | Wireless alert control |
| 📏 Live Distance | Real-time obstacle distance monitoring |
| 📡 Bluetooth | Wireless connectivity |
| 📍 Live GPS | Smartphone location monitoring |
| 🆘 SOS Button | Physical emergency activation |
| ✉️ Emergency SMS | Location sharing with emergency contacts |

## ⚙️ System Architecture

```mermaid
flowchart TD
    A[Ultrasonic Sensor] --> B[Arduino UNO]
    B --> C[Buzzer]
    D[SOS Button] --> B
    B <--> E[Bluetooth Module]
    E <--> F[SafeWalk Android App]
    F --> G[Live Distance and Controls]
    F --> H[Smartphone GPS]
    H --> I[Emergency SMS]
    I --> J[Emergency Contact]
```

## 🔧 Hardware Components

| Component | Specification |
|---|---|
| Microcontroller | Arduino UNO |
| Ultrasonic Sensor | HC-SR04 |
| Bluetooth Module | HC-05 |
| Buzzer | 5V |
| Resistors | 1kΩ, 2kΩ,  |
| Capacitors | 100nF, 100µF |
| Breadboard | 830 Points |
| Battery | 9V |
| Emergency Button | Push Button |
| Structure | PVC Pipe |
| Accessories | Switch, connectors and jumper wires |

## 📱 Mobile Application

The application is designed to manage obstacle alerts, detection thresholds, audio adjustment, live distance monitoring, GPS location and emergency assistance through a centralized interface.

## 🚨 Emergency Workflow

```mermaid
flowchart LR
    A[Press SOS] --> B[Arduino]
    B --> C[Bluetooth]
    C --> D[Android App]
    D --> E[GPS Location]
    E --> F[Emergency SMS]
```

## 💻 Technologies

Arduino IDE • Embedded C/C++ • MIT App Inventor • Android • Bluetooth • GPS • SMS


## 🧪 Prototype Status

Obstacle detection and audible warnings have been reported as working. Integrated Bluetooth controls, audio adjustment and SOS functionality require complete validation. This experimental prototype is designed to complement conventional mobility aids.

## 👨‍💻 Developer

SafeWalk is an individual innovation project. Hardware assembly, embedded programming, mobile application development and system integration are independently undertaken by a single student.

**Institution:** American International University-Bangladesh (AIUB)

**Project Showcase:** National Project Showcase Competition 2027

---

<div align="center">

### SafeWalk — Technology with a Purpose

**Independently Designed, Developed & Built.**

## 📲 Download SafeWalk App

Experience the intelligent features of SafeWalk through its dedicated Android application.

[![Download APK](https://img.shields.io/badge/Download-SafeWalk_APK-2EA44F?style=for-the-badge&logo=android&logoColor=white)](https://github.com/tazmin071-design/SafeWalk-Smart-Assistive-Cane/raw/main/SafeWalk.apk)

**Platform:** Android


---

## 📸 Real Hardware Prototype

<div align="center">

<img src="./SafeWalk-Real-Prototype.jpg" width="100%" alt="SafeWalk Hardware Prototype">

**Independently Designed, Developed & Built**

</div>

---

## 📱 Mobile Application Showcase

<div align="center">

<img src="./SafeWalk-App-Screenshots.png" width="100%" alt="SafeWalk Mobile Application">

**Smart Control • Live Monitoring • Emergency Assistance**

</div>

- Bluetooth Low Energy connectivity
- Remote buzzer ON/OFF control
- Adjustable detection range: 30, 60, 100 and 150 cm
- Slow, Normal and Fast beep modes
- Real-time distance monitoring
- Live GPS and Google Maps integration
- Emergency SOS and automatic SMS options

*Screenshots show the application in disconnected/test mode.*

## 📚 Technical Documentation

| Resource | Description |
|---|---|
| [Technical Documentation](TECHNICAL_DOCUMENTATION.md) | System architecture and technical specifications |
| [Hardware Testing](HARDWARE_TESTING.md) | Testing results and validation status |
| [Circuit Documentation](CIRCUIT.md) | Hardware connections |
| [Arduino Source Code](SafeWalk.ino) | Embedded firmware |
| [MIT App Inventor Source](SafeWalk-App-Source.aia) | Editable application source |
| [Download Android App](SafeWalk.apk) | Android application |
| [App Screenshots](SafeWalk-App-Screenshots.png) | Application interface |
| [Hardware Prototype](SafeWalk-Real-Prototype.jpg) | Physical prototype |

## ⚠️ Known Limitations

- Bluetooth connectivity requires further optimization.
- End-to-end emergency communication requires further validation.
- The prototype is not a certified mobility safety device.

## 🚀 Project Status

**Development Stage:** Functional Prototype

**Version:** 1.0.0

**Project:** SafeWalk – Smart Assistive Cane
---
