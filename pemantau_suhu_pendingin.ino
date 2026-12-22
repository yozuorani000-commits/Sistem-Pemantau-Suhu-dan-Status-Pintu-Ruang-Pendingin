#define BLYNK_TEMPLATE_ID "TMPL6qWwkESLm"
#define BLYNK_TEMPLATE_NAME "Smart Cold Strorage"
#define BLYNK_AUTH_TOKEN "C5g0iXqxhf-LidjeGXtVb96Hi73-oP2K"

#include <ESP8266WiFi.h>
#include <BlynkSimpleEsp8266.h>
#include <DHT.h>

#define DHTPIN D4
#define DHTTYPE DHT11
#define BUZZER_PIN D5
#define LED_MERAH D6

char ssid[] = "Aquagalon";
char pass[] = "12345678a";

DHT dht(DHTPIN, DHTTYPE);
BlynkTimer timer;

void kirimDataSensor() {
  float suhu = dht.readTemperature();
  String statusSistem = "AMAN";

  if (!isnan(suhu) && suhu > 33.0) {
    digitalWrite(LED_MERAH, HIGH);
    tone(BUZZER_PIN, 1500);
    statusSistem = "DARURAT: Suhu Kritis (>33C)!";
  } else {
    digitalWrite(LED_MERAH, LOW);
    noTone(BUZZER_PIN);
  }

  if (!isnan(suhu)) {
    Blynk.virtualWrite(V0, suhu);
  }
  Blynk.virtualWrite(V2, statusSistem);
}

void setup() {
  Serial.begin(115200);
  dht.begin();
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(LED_MERAH, OUTPUT);
  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
  timer.setInterval(1000L, kirimDataSensor);
}

void loop() {
  Blynk.run();
  timer.run();
}
