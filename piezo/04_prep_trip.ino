int buzzerPin = 8;
bool alarmOn = true; // pretend the laser is broken

void setup() {
  pinMode(buzzerPin, OUTPUT);
}

void loop() {
  if (alarmOn) {
    tone(buzzerPin, 1500);
  } else {
    noTone(buzzerPin);
  }
}
