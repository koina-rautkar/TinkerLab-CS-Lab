// LDR Light-Controlled LEDs (Arduino UNO)
int ldrPin = A5;
int ledPins[] = {12, 11, 10};

int threshold = 500;

void setup() {
  Serial.begin(9600);

  for (int i = 0; i < 3; i++) {
    pinMode(ledPins[i], OUTPUT);
  }
}

void loop() {
  int ldrValue = analogRead(ldrPin);

  Serial.println(ldrValue);

  if (ldrValue < threshold) {
    for (int i = 0; i < 3; i++) {
      digitalWrite(ledPins[i], HIGH); // Turn LEDs ON
    }
  } else {
    for (int i = 0; i < 3; i++) {
      digitalWrite(ledPins[i], LOW);  // Turn LEDs OFF
    }
  }

  delay(100);
}
