#ifndef FILE_HELPER_H
#define FILE_HELPER_H

#include "Client.h"
#include "Employee.h"
#include "Admin.h"
#include <vector>
#include <string>

class file_helper {
public:



    static int get_last_id(const std::string& file_name);
    static void save_last_id(const std::string& file_name, int id);


    static std::vector<Client> fetch_clients();
    static std::vector<Employee> fetch_employees();
    static std::vector<Admin> fetch_admins();

    static void save_all_clients(const std::vector<Client>& clients);
    static void save_all_employees(const std::vector<Employee>& employees);
    static void save_all_admins(const std::vector<Admin>& admins);

    static void clear_clients_file();
    static void clear_employees_file();
    static void clear_admins_file();
};

#endif