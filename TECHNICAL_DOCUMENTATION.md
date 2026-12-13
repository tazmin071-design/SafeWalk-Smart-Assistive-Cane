# SafeWalk — Technical Documentation

## 1. Project overview
SafeWalk is a prototype smart assistive cane designed to support visually impaired users through obstacle detection, audible warnings and smartphone-assisted emergency communication.

## 2. Hardware and software
| Component | Purpose |
|---|---|
| Arduino UNO | Sensor processing and control |
| HC-SR04 | Ultrasonic distance measurement |
| Buzzer | Audible obstacle warning |
| Bluetooth module | Wireless communication with Android phone |
| SOS push button | Emergency input |
| Android smartphone | App controls, location and SMS delivery |
| PVC cane and power supply | Mechanical support and electrical power |

The Android application is developed using MIT App Inventor. The repository contains the APK, AIA project, Arduino sketch, circuit documentation and prototype photographs.

## 3. Working principle
The ultrasonic sensor transmits a pulse and measures the echo duration. Distance in centimetres is approximately echo duration in microseconds multiplied by 0.0343 and divided by two. The Arduino compares the measured distance against a threshold and controls the audible warning. The warning pattern becomes more urgent as obstacles approach.

## 4. System architecture
```mermaid
flowchart TD
 A[Ultrasonic sensor] --> B[Arduino UNO]
 C[SOS button] --> B
 B --> D[Buzzer]
 B <--> E[Bluetooth module]
 E <--> F[Android application]
 G[Phone location services] --> F
 F --> H[Emergency SMS]
```

## 5. Application features
- Wireless alert ON/OFF and adjustable detection threshold.
- Live distance monitoring and audio control.
- Smartphone location monitoring.
- SOS-triggered emergency SMS with location information, subject to connectivity, permissions and cellular service.

## 6. Electrical principles
Ohm's law (V = IR) relates voltage, current and resistance. Kirchhoff's current and voltage laws describe current distribution and voltage balance in the circuit. Components require appropriate supply voltages and a common ground. Refer to `CIRCUIT.md` and `SafeWalk.ino` for the actual wiring and pin assignments; these were not independently inspected for this document.

## 7. Functional validation
All listed functional features passed prototype testing according to the developer's reported results.

| Function | Result |
|---|---|
| Obstacle detection and audible alerts | PASS |
| Distance-based warning | PASS |
| Bluetooth communication | PASS (with occasional reconnection) |
| App ON/OFF and threshold control | PASS |
| Live distance monitoring | PASS |
| SOS button and emergency workflow | PASS |
| GPS location and emergency SMS | PASS |
| Power supply operation | PASS |

See [Hardware Testing Report](HARDWARE_TESTING.md) for the functional test summary.

## 8. Known limitation
Bluetooth may occasionally disconnect or require one or two additional connection attempts. Communication resumes after successful reconnection.

## 9. Future improvements
Improve Bluetooth connection stability and automatic reconnection.

## 10. Project status
Functional student prototype. Results are developer-reported; independent certification and quantitative reliability measurements are not claimed.
