#pragma once
#include "file_helper.h"

class id_generator {
public:
    static int generate_client_id() {
        int id = file_helper::get_last_id("clients_last_id.txt") + 1;
        file_helper::save_last_id("clients_last_id.txt", id);
        return id;
    }

    static int generate_employee_id() {
        int id = file_helper::get_last_id("employees_last_id.txt") + 1;
        file_helper::save_last_id("employees_last_id.txt", id);
        return id;
    }

    static int generate_admin_id() {
        int id = file_helper::get_last_id("admins_last_id.txt") + 1;
        file_helper::save_last_id("admins_last_id.txt", id);
        return id;
    }
};