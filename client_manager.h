#ifndef CLIENT_MANAGER_H
#define CLIENT_MANAGER_H

#include "Client.h"
#include "file_manager.h"

class client_manager {
private:
    file_manager fm;

public:
    void print_client_menu();
    Client* login(int id, const std::string& password);
    void client_options(Client* client);
    void logout();
    void login_screen();
};

#endif