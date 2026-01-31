int laserPin = 7;
int sensorPin = A0;

void setup() {
  pinMode(laserPin, OUTPUT);
  digitalWrite(laserPin, HIGH);  // laser always on
  Serial.begin(9600);
}

void loop() {
  int lightValue = analogRead(sensorPin);

  if (lightValue <= 2) {
    Serial.println("Beam works");
  } else {
    Serial.println("Beam broken");
  }

  delay(200);
}
