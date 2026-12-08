#ifndef EMPLOYEE_MANAGER_H
#define EMPLOYEE_MANAGER_H

#include "Employee.h"
#include "file_manager.h"


class employee_manager {
private:
    file_manager fm;

public:
    void print_employee_menu();
    Employee* login(int id, const std::string& password);
    void employee_options(Employee* emp);

    void new_client(Employee* emp);
    void list_all_clients(Employee* emp);
    void search_for_client(Employee* emp);
    void edit_client_info(Employee* emp);

    void logout();
};

#endif