int buzzerPin = 8;

void setup() {
  pinMode(buzzerPin, OUTPUT);
}

void loop() {
  digitalWrite(buzzerPin, HIGH); // buzzer ON
  delay(500);                    // wait 0.5 sec
  digitalWrite(buzzerPin, LOW);  // buzzer OFF
  delay(500);                    // wait 0.5 sec
}
