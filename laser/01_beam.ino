int laserPin = 7;

void setup() {
  pinMode(laserPin, OUTPUT);
}

void loop() {
  digitalWrite(laserPin, HIGH); // laser ON
  delay(1000);
  digitalWrite(laserPin, LOW);  // laser OFF
  delay(1000);
}
