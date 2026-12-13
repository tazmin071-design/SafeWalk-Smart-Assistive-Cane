# SafeWalk — Hardware Testing Report

## Scope
Prototype functional validation. Results below distinguish developer-reported observations from unverified functions. No fabricated measurements or independent laboratory certification are included.

| Test | Expected outcome | Current status |
|---|---|---|
| Ultrasonic obstacle detection | Detect an obstacle ahead | Developer-reported pass |
| Buzzer response | Audible warning when an obstacle is within range | Developer-reported pass |
| Distance-dependent alert | Warning urgency increases as distance decreases | Not individually documented |
| Bluetooth connection | Stable connection between phone and module | Intermittent connection issue reported |
| Remote ON/OFF | App enables and disables alert | End-to-end verification pending |
| Adjustable threshold | App changes detection range | End-to-end verification pending |
| Live distance | App displays current sensor distance | End-to-end verification pending |
| SOS button | Button triggers emergency workflow | End-to-end verification pending |
| GPS and SMS | Emergency contact receives correct location | End-to-end verification pending |
| Battery runtime | Stable operation for measured duration | Not measured |

## Recommended repeatable tests
1. Place a flat obstacle at measured distances of 20, 50 and 100 cm; record sensor readings and alert behaviour.
2. Attempt ten Bluetooth connections and record successful attempts and reconnection behaviour.
3. Verify remote control and threshold changes after connection.
4. With a consenting test recipient, press SOS and verify actual SMS receipt and location accuracy.
5. Measure operating duration on the selected battery and inspect components for abnormal heating.

## Conclusion
Basic obstacle detection and audible warning are reported operational. Bluetooth stability remains an unresolved issue. Connected features require repeatable end-to-end validation before reliability claims can be made.
