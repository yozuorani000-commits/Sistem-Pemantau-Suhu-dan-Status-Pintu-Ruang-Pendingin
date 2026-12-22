#include <ESP8266WiFi.h>
#include <DHT.h>

#define DHTPIN D4
#define DHTTYPE DHT11
DHT dht(DHTPIN, DHTTYPE);

char ssid[] = "Aquagalon";
char pass[] = "12345678a";

void setup() {
  Serial.begin(115200);
  dht.begin();
  WiFi.begin(ssid, pass);
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
  }
}

void loop() {
  float suhu = dht.readTemperature();
  if (!isnan(suhu)) {
    Serial.println(suhu);
  }
  delay(1000);
}
