#pragma once
#include "Client.h"
#include "Employee.h"
#include "Admin.h"

class DataSourceInterface {
public:
    virtual void add_client(const Client& client) = 0;
    virtual void add_employee(const Employee& employee) = 0;
    virtual void add_admin(const Admin& admin) = 0;

    virtual Client* search_client_by_id(int id) = 0;
    virtual Employee* search_employee_by_id(int id) = 0;
    virtual Employee* search_admin_by_id(int id) = 0;

    virtual void list_all_clients() = 0;
    virtual void list_all_employees() = 0;

    virtual void edit_client(int id, const std::string& name, const std::string& password, double balance) = 0;
    virtual void edit_employee(int id, const std::string& name, const std::string& password, double salary) = 0;

    virtual ~DataSourceInterface() = default;
};