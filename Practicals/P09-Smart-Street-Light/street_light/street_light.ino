// Smart Street Light System using Arduino and LDR sensor
int ldrPin = A0;
int ledPins[] = {2, 6, 8, 10, 11, 12, 13};   // 7 LEDs - verify pins against your TinkerCAD circuit

int threshold = 500;

void setup() {
  Serial.begin(9600);

  for (int i = 0; i < 7; i++) {
    pinMode(ledPins[i], OUTPUT);
  }
}

void loop() {
  int ldrValue = analogRead(ldrPin);

  Serial.println(ldrValue);

  if (ldrValue < threshold) {
    for (int i = 0; i < 7; i++) {
      digitalWrite(ledPins[i], HIGH);   // Turn LEDs ON
    }
  } else {
    for (int i = 0; i < 7; i++) {
      digitalWrite(ledPins[i], LOW);    // Turn LEDs OFF
    }
  }

  delay(100);
}
