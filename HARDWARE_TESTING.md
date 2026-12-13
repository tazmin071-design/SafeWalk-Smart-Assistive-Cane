# SafeWalk — Hardware Testing Report

## Test overview
Functional prototype testing results, as reported by the developer.

| Test | Observed outcome | Result |
|---|---|---|
| Ultrasonic obstacle detection | Detects obstacles ahead | PASS |
| Buzzer response | Audible obstacle warning | PASS |
| Distance-dependent alert | Warning changes with obstacle distance | PASS |
| Bluetooth communication | Connects and supports app communication; occasional retries or reconnection required | PASS (with limitation) |
| Remote ON/OFF | App controls the alert system | PASS |
| Adjustable threshold | Detection range can be adjusted through the app | PASS |
| Live distance monitoring | App displays sensor distance | PASS |
| SOS button | Triggers emergency workflow | PASS |
| GPS location | Location is available through the smartphone | PASS |
| Emergency SMS | Emergency contact receives location information | PASS |
| Power supply operation | Prototype operates on its power supply | PASS |

## Known limitation
Bluetooth may occasionally disconnect or require one or two additional connection attempts. Communication resumes after successful reconnection.

## Conclusion
All listed functional tests passed according to the developer's reported results, with the noted Bluetooth connectivity limitation. Quantitative battery endurance, connection success rates and independent safety certification are not claimed.
