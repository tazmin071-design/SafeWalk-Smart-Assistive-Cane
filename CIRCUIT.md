# SafeWalk — Hardware & Circuit Documentation

> Independently developed smart assistive cane | Arduino UNO + Android

## System connection diagram

```mermaid
flowchart LR
    S[HC-SR04 ultrasonic sensor] -->|ECHO D10| A[Arduino UNO]
    A -->|TRIG D9| S
    P[SOS push button] -->|D2 active LOW| A
    A -->|D8| B[Buzzer or buzzer driver]
    T[Bluetooth module] -->|TX to D4| A
    A -->|D3 through level shifter or divider to RX| T
    T <-->|Compatible Bluetooth connection| M[SafeWalk Android app]
    M --> G[Phone location and SMS services]
```

## Pin configuration

| Component | Terminal | Arduino UNO connection |
|---|---|---|
| HC-SR04 | VCC | 5V |
| HC-SR04 | GND | GND |
| HC-SR04 | TRIG | D9 |
| HC-SR04 | ECHO | D10 |
| Bluetooth module | TX | D4 (software serial RX) |
| Bluetooth module | RX | D3 (software serial TX), through appropriate logic-level conversion |
| Bluetooth module | GND | GND |
| Bluetooth module | VCC | Supply rated for the specific module or breakout board |
| Buzzer / driver | Control input | D8 |
| SOS push button | One contact | D2 |
| SOS push button | Other contact | GND |

Connect all circuit grounds together. The SOS input uses `INPUT_PULLUP`, so pressing the button connects D2 to ground. A hold of at least 1 second triggers one SOS event per press.

## Recommended Bluetooth RX protection

For a Bluetooth module with a 3.3 V logic RX input, a suitable example of a resistive divider is:

```text
Arduino D3 ---- 1 kOhm ----+---- Bluetooth RX
                          |
                        2 kOhm
                          |
                         GND
```

This reduces a nominal 5 V signal to approximately 3.33 V. Confirm the electrical ratings of the actual module before connecting it. The module's supply voltage rating is separate from its RX logic rating.

## Buzzer and power notes

The firmware switches D8 HIGH and LOW; it controls the beep rate, not calibrated sound volume. Use an appropriately rated active buzzer or driver circuit. If the buzzer current exceeds the Arduino pin rating, use a suitable transistor driver rather than powering the buzzer directly from D8. Use a protection diode if required by the load type. Verify the supply voltage, current capacity and grounding before powering the prototype.

## Firmware settings and Bluetooth protocol

| Command | Function |
|---|---|
| `1` | Enable obstacle warning |
| `0` | Disable obstacle warning |
| `a` | Set range to 30 cm |
| `b` | Set range to 60 cm |
| `c` | Set range to 100 cm |
| `d` | Set range to 150 cm |
| `s` | Slow beep rate |
| `n` | Normal beep rate |
| `f` | Fast beep rate |
| `H` | Refresh contact timer |

- Bluetooth serial baud rate: 9600.
- Default detection threshold: 100 cm.
- Distance sampling interval: at least 70 ms.
- Telemetry interval: at least 500 ms.
- Continuous audible warning for a valid detected distance of 10 cm or less, if enabled.
- When warnings are disabled and no recognized command is received for more than 5 seconds, the firmware automatically re-enables them.

Telemetry format:

```text
D,<distance_cm>,<enabled>,<range_cm>,<speed_mode>;
```

A distance of `-1` denotes an invalid or missing echo measurement. The SOS event is transmitted as `SOS;`. The phone application is responsible for location acquisition and emergency messaging.

## Verification and limitations

This document is derived from the supplied Arduino sketch. The diagram represents the firmware's logical connections, not a verified photograph or an as-built circuit schematic. Confirm the actual Bluetooth board, buzzer driver and battery wiring before assembly. Standard HC-05 modules use Bluetooth Classic serial communication; a BLE-only app requires a compatible BLE module or a compatible app implementation. Hardware and end-to-end emergency operation must be tested before relying on the device. SafeWalk is an experimental assistive prototype and should complement, not replace, established mobility aids.
