#include "file_manager.h"
#include <iostream>

file_manager::file_manager() {
    load_data();
    std::cout << "=== All data loaded from files into vectors successfully ===\n";
}

void file_manager::load_data() {
    clients = file_helper::fetch_clients();
    employees = file_helper::fetch_employees();
    admins = file_helper::fetch_admins();
}

void file_manager::save_data() {
    file_helper::save_all_clients(clients);
    file_helper::save_all_employees(employees);
    file_helper::save_all_admins(admins);
}

void file_manager::add_client(const Client& client) {
    clients.push_back(client);
    save_data();
    std::cout << "Client added successfully to vectors and files!\n";
}

void file_manager::add_employee(const Employee& employee) {
    employees.push_back(employee);
    save_data();
    std::cout << "Employee added successfully to vectors and files!\n";
}

void file_manager::add_admin(const Admin& admin) {
    admins.push_back(admin);
    save_data();
    std::cout << "Admin added successfully to vectors and files!\n";
}


Client* file_manager::search_client_by_id(int id) {
    for (auto& c : clients) {
        if (c.get_id() == id) return &c;
    }
    std::cout << "Client not found!\n";
    return nullptr;
}

Employee* file_manager::search_employee_by_id(int id) {
    for (auto& e : employees) {
        if (e.get_id() == id) return &e;
    }
    std::cout << "Employee not found!\n";
    return nullptr;
}
Admin* file_manager::search_admin_by_id(int id) {
    for (auto& a : admins) {
        if (a.get_id() == id) {
            return &a;
        }
    }
    std::cout << "Admin not found!\n";
    return nullptr;
}

void file_manager::list_all_clients() {
    if (clients.empty()) { std::cout << "No clients found.\n"; return; }
    for (auto& c : clients) {
        c.display_info();
        std::cout << "----------------------\n";
    }
}

void file_manager::list_all_employees() {
    if (employees.empty()) { std::cout << "No employees found.\n"; return; }
    for (auto& e : employees) {
        e.display();
        std::cout << "----------------------\n";
    }
}

void file_manager::edit_client(int id, const std::string& name, const std::string& password, double balance) {
    for (auto& c : clients) {
        if (c.get_id() == id) {
            c.set_name(name);
            c.set_password(password);
            c.set_balance(balance);
            save_data();
            std::cout << "Client updated successfully in vectors and files!\n";
            return;
        }
    }
    std::cout << "Client not found!\n";
}

void file_manager::edit_employee(int id, const std::string& name, const std::string& password, double salary) {
    for (auto& e : employees) {
        if (e.get_id() == id) {
            e.set_name(name);
            e.set_password(password);
            e.set_salary(salary);
            save_data();
            std::cout << "Employee updated successfully in vectors and files!\n";
            return;
        }
    }
    std::cout << "Employee not found!\n";
}