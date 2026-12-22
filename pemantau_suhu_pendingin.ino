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

bool pintuTerbuka = false;

BLYNK_WRITE(V3) {
  int statusTombol = param.asInt();
  pintuTerbuka = (statusTombol == 1);
}

void kirimDataSensor() {
  float suhu = dht.readTemperature();
  String teksPintu = pintuTerbuka ? "Terbuka" : "Tertutup";
  String statusSistem = "AMAN";

  if (!isnan(suhu) && suhu > 33.0) {
    digitalWrite(LED_MERAH, HIGH);
    tone(BUZZER_PIN, 1500);

    if (pintuTerbuka) {
      statusSistem = "DARURAT: Pintu Terbuka & Suhu > 33C!";
    } else {
      statusSistem = "DARURAT: Suhu Kritis (>33C)!";
    }
  } else {
    digitalWrite(LED_MERAH, LOW);
    noTone(BUZZER_PIN);

    if (pintuTerbuka) {
      statusSistem = "Pintu Terbuka (Suhu Aman)";
    } else {
      statusSistem = "AMAN";
    }
  }

  if (!isnan(suhu)) {
    Blynk.virtualWrite(V0, suhu);
  }
  Blynk.virtualWrite(V1, teksPintu);
  Blynk.virtualWrite(V2, statusSistem);

  Serial.print("Suhu: "); Serial.print(suhu);
  Serial.print(" C | Pintu: "); Serial.print(teksPintu);
  Serial.print(" | Status: "); Serial.println(statusSistem);
}

void setup() {
  Serial.begin(115200);
  dht.begin();
  pinMode(BUZZER_PIN, OUTPUT);
  pinMode(LED_MERAH, OUTPUT);
  noTone(BUZZER_PIN);
  digitalWrite(LED_MERAH, LOW);

  Blynk.begin(BLYNK_AUTH_TOKEN, ssid, pass);
  timer.setInterval(1000L, kirimDataSensor);
}

void loop() {
  Blynk.run();
  timer.run();
}
