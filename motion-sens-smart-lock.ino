#include <Servo.h>

// Pin definitions
const int pirPin = 2;
const int ledPin = 13;
const int buzzerPin = 7;
const int servoPin = 4;

Servo doorServo;
int lastPirState = LOW;

void setup() {
  pinMode(pirPin, INPUT);
  pinMode(ledPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
  Serial.begin(9600);

  doorServo.attach(servoPin);
  doorServo.write(90);  // start with “locked” position at 90°
  Serial.println("Sensor warming up...");
  delay(5000);
  Serial.println("Ready to go!");
}

void loop() {
  handlePirMotion();
  handleSerialCmd();
}

void handlePirMotion() {
  int curState = digitalRead(pirPin);

  if (curState == HIGH && lastPirState == LOW) {
    // Motion just started → lock
    Serial.println("Motion detected → Locking door");
    doorServo.write(90);
    digitalWrite(ledPin, HIGH);
    tone(buzzerPin, 1000); delay(100);
    tone(buzzerPin, 1500); delay(100);
    noTone(buzzerPin);
    digitalWrite(ledPin, LOW);

  } else if (curState == LOW && lastPirState == HIGH) {
    // Motion stopped → unlock
    Serial.println("Motion stopped → Unlocking door");
    doorServo.write(180);
    tone(buzzerPin, 1200); delay(100);
    noTone(buzzerPin);
  }

  lastPirState = curState;
}

void handleSerialCmd() {
  if (Serial.available()) {
    String cmd = Serial.readStringUntil('\n');
    cmd.trim();
    if (cmd == "pass") {
      Serial.println("Command PASS: trying to unlock...");
      if (digitalRead(pirPin) == LOW) {
        doorServo.write(180);
        playPositiveChime();
      } else {
        Serial.println("Cannot unlock: motion detected!");
        playNegativeChime();
      }
    } else if (cmd == "fail") {
      Serial.println("Command FAIL: locking door");
      doorServo.write(90);
      playNegativeChime();
    }
  }
}

void playPositiveChime() {
  tone(buzzerPin, 1200);
  delay(200);
  noTone(buzzerPin);
}

void playNegativeChime() {
  tone(buzzerPin, 600);
  delay(200);
  noTone(buzzerPin);
}
