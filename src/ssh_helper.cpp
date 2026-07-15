#include "ssh_helper.h"
#include <Arduino.h>


static char ssh_host[64];
static char ssh_user[64];
int ssh_port = 22;

ssh_session session;

void ssh_set_target(const char* host, const char* user, int port) {
    strncpy(ssh_host, host, sizeof(ssh_host));


}




void create_ssh_session() {
  session = ssh_new();
  ssh_options_set(session, SSH_OPTIONS_HOST, ssh_host);
  ssh_options_set(session, SSH_OPTIONS_USER, ssh_user);
  ssh_options_set(session, SSH_OPTIONS_PORT, (const void*)&ssh_port);
}



