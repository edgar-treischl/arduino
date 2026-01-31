int buzzerPin = 8;
int buttonPin = 2;

void setup() {
  pinMode(buzzerPin, OUTPUT);
  pinMode(buttonPin, INPUT_PULLUP);
}

void loop() {
  int buttonState = digitalRead(buttonPin);

  if (buttonState == LOW) {   // button pressed
    tone(buzzerPin, 1500);    // alarm sound
  } else {
    noTone(buzzerPin);        // silence
  }
}
