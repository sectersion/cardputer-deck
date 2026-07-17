#include <Arduino.h>
#include <M5Cardputer.h>
#include <WiFi.h>
#include <ssh_helper.h>

const char* ssid = "";
const char* password = "";


void setup() {
  M5Cardputer.begin();
  WiFi.mode(WIFI_STA);
  WiFi.begin(ssid, password);
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
  }

  ssh_set_target();




}

void loop() {
  // put your main code here, to run repeatedly:
}

