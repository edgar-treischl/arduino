int buzzerPin = 8;

void setup() {
}

void loop() {
  tone(buzzerPin, 1000); // 1000 Hz tone
  delay(1000);
  noTone(buzzerPin);     // stop sound
  delay(1000);
}
