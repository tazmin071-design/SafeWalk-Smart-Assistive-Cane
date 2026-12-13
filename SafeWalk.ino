/*
 * SafeWalk - Smart App-Controlled Assistive Cane
 * Individual innovation project | Arduino UNO
 *
 * Features: ultrasonic obstacle detection, proximity-based buzzer alerts,
 * Bluetooth configuration, live telemetry, and long-press SOS signaling.
 * Audio modes adjust beep frequency (cadence), not sound amplitude.
 * GPS acquisition and emergency SMS are handled by the companion phone app.
 *
 * Original logic retained; documentation and formatting only.
 */

#include <SoftwareSerial.h>

SoftwareSerial BT(4, 3); // RX, TX

// Pin Configuration
const int TRIG = 9;
const int ECHO = 10;
const int BUZZER = 8;
const int SOS = 2;

// Default Settings
int distance = -1;
int maxDistance = 100;
int speedMode = 2;

bool buzzerEnabled = true;
bool buttonHeld = false;
bool sosSent = false;

unsigned long lastMeasure = 0;
unsigned long lastSend = 0;
unsigned long pressTime = 0;
unsigned long lastContact = 0;

// Setup
void setup() {

  pinMode(TRIG, OUTPUT);
  pinMode(ECHO, INPUT);
  pinMode(BUZZER, OUTPUT);
  pinMode(SOS, INPUT_PULLUP);

  digitalWrite(TRIG, LOW);
  digitalWrite(BUZZER, LOW);

  Serial.begin(9600);
  BT.begin(9600);

  Serial.println("Smart Cane Ready");
}

// Main Loop
void loop() {

  readBluetooth();
  measureDistance();
  checkSOS();

  // Automatic safety mode: re-enable alerts after 5 seconds
  // without a recognized Bluetooth command or heartbeat.
  if (!buzzerEnabled &&
      millis() - lastContact > 5000) {

    buzzerEnabled = true;
  }

  controlBuzzer();
  sendData();
}

// Ultrasonic Distance Measurement (sample every 70 ms)
void measureDistance() {

  if (millis() - lastMeasure < 70)
    return;

  lastMeasure = millis();

  digitalWrite(TRIG, LOW);
  delayMicroseconds(2);

  digitalWrite(TRIG, HIGH);
  delayMicroseconds(10);

  digitalWrite(TRIG, LOW);

  unsigned long duration =
    pulseIn(ECHO, HIGH, 25000UL);

  int cm = duration / 58;

  if (duration == 0 ||
      cm < 2 || cm > 400) {

    distance = -1;

  } else {

    distance = cm;
  }
}

// Smart Buzzer Control
void controlBuzzer() {

  if (!buzzerEnabled ||
      distance < 2 ||
      distance > maxDistance) {

    digitalWrite(BUZZER, LOW);
    return;
  }

  // Continuous warning
  if (distance <= 10) {

    digitalWrite(BUZZER, HIGH);
    return;
  }

  // Closer obstacle = faster beep
  unsigned long interval =
    map(distance, 11, maxDistance,
        180, 1000);

  // Slow Mode
  if (speedMode == 1)
    interval = interval * 3 / 2;

  // Fast Mode
  if (speedMode == 3)
    interval = interval / 2;

  if (interval < 120)
    interval = 120;

  if (millis() % interval < 80) {

    digitalWrite(BUZZER, HIGH);

  } else {

    digitalWrite(BUZZER, LOW);
  }
}

// Bluetooth Command Receiver
// 1/0: alert on/off; a/b/c/d: range 30/60/100/150 cm;
// s/n/f: slow/normal/fast beep cadence; H: heartbeat.
void readBluetooth() {

  while (BT.available()) {

    char command = BT.read();

    switch (command) {

      case '1':
        buzzerEnabled = true;
        break;

      case '0':
        buzzerEnabled = false;
        break;

      case 'a':
        maxDistance = 30;
        break;

      case 'b':
        maxDistance = 60;
        break;

      case 'c':
        maxDistance = 100;
        break;

      case 'd':
        maxDistance = 150;
        break;

      case 's':
        speedMode = 1;
        break;

      case 'n':
        speedMode = 2;
        break;

      case 'f':
        speedMode = 3;
        break;

      case 'H':
        break;

      default:
        continue;
    }

    lastContact = millis();
  }
}

// Emergency SOS Button (hold for at least 1 second)
void checkSOS() {

  if (digitalRead(SOS) == LOW) {

    if (!buttonHeld) {

      buttonHeld = true;
      pressTime = millis();
      sosSent = false;
    }

    if (!sosSent &&
        millis() - pressTime >= 1000) {

      BT.print("SOS;");
      Serial.println("SOS TRIGGERED");

      sosSent = true;
    }

  } else {

    buttonHeld = false;
    sosSent = false;
  }
}

// Send Live Data to Mobile App (every 500 ms)
// Frame: D,<distance>,<enabled>,<maxDistance>,<speedMode>;
void sendData() {

  if (millis() - lastSend < 500)
    return;

  lastSend = millis();

  BT.print("D,");
  BT.print(distance);
  BT.print(",");
  BT.print(buzzerEnabled ? 1 : 0);
  BT.print(",");
  BT.print(maxDistance);
  BT.print(",");
  BT.print(speedMode);
  BT.print(";");

  Serial.print("Distance: ");
  Serial.print(distance);
  Serial.print(" cm | Range: ");
  Serial.print(maxDistance);
  Serial.print(" | Buzzer: ");
  Serial.println(buzzerEnabled
                 ? "ON" : "OFF");
}
