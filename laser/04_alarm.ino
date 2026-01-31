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
    // beam broken
    tone(buzzerPin, 1500);
    Serial.println("Beam broken");
  }

  delay(200);
}
