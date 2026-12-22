#include <ESP8266WiFi.h>

char ssid[] = "Aquagalon";
char pass[] = "12345678a";

void setup() {
  Serial.begin(115200);
  WiFi.begin(ssid, pass);
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
  }
}

void loop() {}