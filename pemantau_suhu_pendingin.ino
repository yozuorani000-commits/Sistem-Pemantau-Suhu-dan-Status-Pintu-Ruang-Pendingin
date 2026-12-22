#include <ESP8266WiFi.h>
#include <DHT.h>

#define DHTPIN D4
#define DHTTYPE DHT11
#define BUZZER_PIN D5
#define LED_MERAH D6

DHT dht(DHTPIN, DHTTYPE);
char ssid[] = "Aquagalon";
char pass[] = "12345678a";

void setup() {
  Serial.begin(115200);
  dht.begin();
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(LED_MERAH, OUTPUT);
  WiFi.begin(ssid, pass);
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
  }
}

void loop() {
  float suhu = dht.readTemperature();
  if (!isnan(suhu) && suhu > 33.0) {
    digitalWrite(LED_MERAH, HIGH);
    tone(BUZZER_PIN, 1500);
  } else {
    digitalWrite(LED_MERAH, LOW);
    noTone(BUZZER_PIN);
  }
  delay(1000);
}
