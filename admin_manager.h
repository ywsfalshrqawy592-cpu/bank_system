#ifndef ADMIN_MANAGER_H
#define ADMIN_MANAGER_H

#include "Admin.h"
#include "file_manager.h"

class admin_manager {
private:
    file_manager fm;

public:
    void print_admin_menu();
    Admin* login(int id, const std::string& password);
    void admin_options(Admin* admin);

    void add_employee(Admin* admin);
    void list_all_employees(Admin* admin);
    void search_employee(Admin* admin);
    void edit_employee(Admin* admin);

    void logout();
};

#endif