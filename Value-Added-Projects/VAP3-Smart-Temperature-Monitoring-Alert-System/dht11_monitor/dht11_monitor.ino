// DHT11 Temperature Monitor (Arduino UNO + 16x2 LCD)
#include <DHT.h>
#include <LiquidCrystal.h>

#define DHTPIN 7
#define DHTTYPE DHT11

DHT dht(DHTPIN, DHTTYPE);
LiquidCrystal lcd(12, 11, 5, 4, 3, 2);

const float thresholdC = 40.0;

void setup() {
  Serial.begin(9600);
  lcd.begin(16, 2);
  dht.begin();
  lcd.print("Temp Monitor");
  delay(1500);
  lcd.clear();
}

void loop() {
  float temperatureC = dht.readTemperature();

  lcd.setCursor(0, 0);
  lcd.print("Temp: ");
  lcd.print(temperatureC, 1);
  lcd.print(" ");
  lcd.print((char)223); // degree symbol
  lcd.print("C");

  Serial.print("Temperature: ");
  Serial.println(temperatureC);

  lcd.setCursor(0, 1);
  if (temperatureC > thresholdC) {
    lcd.print("ALERT: HIGH TEMP");
  } else {
    lcd.print("Normal          ");
  }
  delay(2000);
}
