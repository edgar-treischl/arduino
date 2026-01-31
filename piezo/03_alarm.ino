int buzzerPin = 8;

void setup() {
}

void loop() {
  for (int i = 500; i < 2000; i += 50) {
    tone(buzzerPin, i);
    delay(20);
  }
  for (int i = 2000; i > 500; i -= 50) {
    tone(buzzerPin, i);
    delay(20);
  }
}
