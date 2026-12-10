const int sensorPin = A0;
const int pumpPin = 7;

int moistureValue = 0;
int threshold = 500;

void setup() {
  Serial.begin(9600);
  pinMode(pumpPin, OUTPUT);
  digitalWrite(pumpPin, LOW);
}

void loop() {
  moistureValue = analogRead(sensorPin);

  Serial.print("Soil Moisture: ");
  Serial.println(moistureValue);

  if (moistureValue > threshold) {
    digitalWrite(pumpPin, HIGH);
    Serial.println("Soil is dry - Pump ON");
  }
  else {
    digitalWrite(pumpPin, LOW);
    Serial.println("Soil is wet - Pump OFF");
  }

  delay(1000);
}
