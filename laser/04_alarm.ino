int laserPin  = 7;
int sensorPin = A0;
int buzzerPin = 8;

void setup() {
  pinMode(laserPin, OUTPUT);
  pinMode(buzzerPin, OUTPUT);
  digitalWrite(laserPin, HIGH);   // laser always on
  Serial.begin(9600);
}

void loop() {
  int lightValue = analogRead(sensorPin);

  if (lightValue <= 2) {
    // beam works
    noTone(buzzerPin);
    Serial.println("Beam works");
  } else {
    // beam broken → real alarm
    Serial.println("Beam broken");
    
    // Sweep from 1000 Hz to 2000 Hz
    for (int freq = 1000; freq <= 2000; freq += 50) {
      tone(buzzerPin, freq);
      delay(20);
    }
    for (int freq = 2000; freq >= 1000; freq -= 50) {
      tone(buzzerPin, freq);
      delay(20);
    }
  }

  delay(50);  // small delay for stability
}
