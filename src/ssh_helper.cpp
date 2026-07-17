#include "ssh_helper.h"
#include <Arduino.h>


static char ssh_host[64];
static char ssh_user[64];
int ssh_port = 22;

ssh_session session;
ssh_channel channel;

void ssh_set_target(const char* host, const char* user, int port) {
  strncpy(ssh_host, host, sizeof(ssh_host));
  strncpy(ssh_user, user, sizeof(ssh_user));
  port = ssh_port;
}




void create_ssh_session() {
  session = ssh_new();
  ssh_options_set(session, SSH_OPTIONS_HOST, ssh_host);
  ssh_options_set(session, SSH_OPTIONS_USER, ssh_user);
  ssh_options_set(session, SSH_OPTIONS_PORT, (const void*)&ssh_port);
}

bool ssh_connect_session() {
  //should be ssh_ok
  int rc = ssh_connect(session);
  if (rc != SSH_OK) {
    return false;
  }
  return true;
}

bool ssh_authenticate(const char* password) {
  int rc = ssh_userauth_password(session, NULL, password);
  if (rc != SSH_AUTH_SUCCESS) {
    return false;
  }
  return true;
}

bool ssh_open_shell(int cols, int rows) {
  channel = ssh_channel_new(session);
  if (channel == NULL) return false;
  if (ssh_channel_open_session(channel) != SSH_OK) return false;
  if (ssh_channel_request_pty_size(channel, "xterm", cols, rows) != SSH_OK) return false;
  if (ssh_channel_request_shell(channel) != SSH_OK) return false;
}