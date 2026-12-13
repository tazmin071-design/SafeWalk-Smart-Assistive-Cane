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
| Android smartphone | App controls, location and intended SMS delivery |
| PVC cane and power supply | Mechanical support and electrical power |

The Android application is developed using MIT App Inventor. The repository contains the APK, AIA project, Arduino sketch, circuit documentation and prototype photographs.

## 3. Working principle
The ultrasonic sensor transmits a pulse and measures the echo duration. Distance in centimetres is approximately echo duration in microseconds multiplied by 0.0343 and divided by two. The Arduino compares the measured distance against a threshold and controls the audible warning. The intended warning pattern becomes more urgent as obstacles approach.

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

## 5. Intended application features
- Wireless alert ON/OFF and adjustable detection threshold.
- Live distance monitoring and audio control.
- Smartphone location monitoring.
- SOS-triggered emergency SMS with location information, subject to connectivity, permissions and cellular service.

## 6. Electrical principles
Ohm's law (V = IR) relates voltage, current and resistance. Kirchhoff's current and voltage laws describe current distribution and voltage balance in the circuit. Components require appropriate supply voltages and a common ground. Refer to `CIRCUIT.md` and `SafeWalk.ino` for the actual wiring and pin assignments; these were not independently inspected for this document.

## 7. Validation and limitations
The developer reports successful obstacle detection and buzzer operation, with intermittent Bluetooth connection difficulties. End-to-end app control, GPS and automatic SMS reliability have not been independently verified. Ultrasonic sensing can miss certain angled, soft or narrow objects. The prototype is not a certified mobility or emergency device and should not replace a conventional cane or established safety practices.

## 8. Future improvements
Improve Bluetooth compatibility and reconnection, validate SOS delivery, measure battery runtime and detection accuracy, improve enclosure durability and conduct supervised accessibility testing.
