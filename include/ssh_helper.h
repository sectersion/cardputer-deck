#ifndef SSH_HELPER_H
#define SSH_HELPER_H

#include <libssh/libssh.h>

extern ssh_session session;
extern ssh_channel channel;

//config
void ssh_set_target(const char* host, const char* user, int port);

//pipeline
void create_ssh_session();
bool ssh_connect_session();
bool ssh_authenticate(const char* password);
bool ssh_open_shell(int cols, int rows);
void ssh_cleanup();

//io
void ssh_send(const char* data, int len);
int ssh_recv(char* buf, int len);

//status
bool ssh_is_connected();
const char* ssh_last_error();

#endif