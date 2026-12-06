const int sensorPin = A0;
const int redLED = 7;
const int blueLED = 6;
const int buzzer = 8;

const int sludgeThreshold = 700;

void setup() {
  pinMode(redLED, OUTPUT);
  pinMode(blueLED, OUTPUT);
  pinMode(buzzer, OUTPUT);

  Serial.begin(9600);

  Serial.println("Automated Sludge Detection System");
  Serial.println("System Started");
}

void loop() {
  int sensorValue = analogRead(sensorPin);

  Serial.print("Sensor Value: ");
  Serial.println(sensorValue);

  if (sensorValue >= sludgeThreshold) {
    digitalWrite(redLED, HIGH);
    digitalWrite(blueLED, LOW);

    tone(buzzer, 1000);

    Serial.println("WARNING: Sludge level high!");
    Serial.println("Tank cleaning required.");
  } else {
    digitalWrite(redLED, LOW);
    digitalWrite(blueLED, HIGH);

    noTone(buzzer);

    Serial.println("Status: Normal");
  }

  delay(1000);
}
