#include <Arduino.h>
#include <M5Cardputer.h>
#include <WiFi.h>
#include <libssh/libssh.h>

const char* ssid = "";
const char* password = "";

const char* ssh_target = "";
const char * ssh_user = "";

ssh_session session;

void create_ssh_session() {
  session = ssh_new();

  int port = 22;

  ssh_options_set(session, SSH_OPTIONS_HOST, ssh_target);
  ssh_options_set(session, SSH_OPTIONS_USER, ssh_user);
  ssh_options_set(session, SSH_OPTIONS_PORT, (const void*)&port);
}




void setup() {
  M5Cardputer.begin();
  WiFi.mode(WIFI_STA);
  WiFi.begin(ssid, password);
  while (WiFi.status() != WL_CONNECTED) {
    delay(500);
  }
}

void loop() {
  // put your main code here, to run repeatedly:
}

