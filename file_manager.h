#pragma once
#include "DataSourceInterface.h"
#include "file_helper.h"
#include <vector>

class file_manager : public DataSourceInterface {
private:
    std::vector<Client> clients;
    std::vector<Employee> employees;
    std::vector<Admin> admins;

    void load_data();
    void save_data();

public:
    file_manager();

    void add_client(const Client& client) override;
    void add_employee(const Employee& employee) override;
    void add_admin(const Admin& admin) override;

    Client* search_client_by_id(int id) override;
    Employee* search_employee_by_id(int id) override;
    Admin* search_admin_by_id(int id) override;

    void list_all_clients() override;
    void list_all_employees() override;

    void edit_client(int id, const std::string& name,const std::string& password, double balance) override;

    void edit_employee(int id, const std::string& name,const std::string& password, double salary) override;
};