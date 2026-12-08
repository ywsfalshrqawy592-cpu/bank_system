#include "file_helper.h"
#include "Parser.h"
#include <fstream>
#include <iostream>




int file_helper::get_last_id(const std::string& file_name) {
    std::ifstream file(file_name);
    int id = 0;
    if (file.is_open()) file >> id;
    file.close();
    return id;
}

void file_helper::save_last_id(const std::string& file_name, int id) {
    std::ofstream file(file_name);
    if (file.is_open()) file << id;
    file.close();
}


std::vector<Client> file_helper::fetch_clients() {//return by ref
    std::vector<Client> clients;
    std::ifstream file("clients.txt");
    if (!file.is_open()) return clients;

    std::string line;
    while (std::getline(file, line)) {
        if (!line.empty()) {
            try {
                clients.push_back(Parser::parse_to_client(line));
            }
            catch (const std::exception& e) {
                std::cout << "Error: " << e.what() << std::endl;
            }
        }
    }
    file.close();
    return clients;
}

std::vector<Employee> file_helper::fetch_employees() {
    std::vector<Employee> employees;
    std::ifstream file("employees.txt");
    if (!file.is_open()) return employees;

    std::string line;
    while (std::getline(file, line)) {
        if (!line.empty()) {
            try {
                employees.push_back(Parser::parse_to_employee(line));
            }
            catch (const std::exception& e) {
                std::cout << "Error: " << e.what() << std::endl;
            }
        }
    }
    file.close();
    return employees;
}

std::vector<Admin> file_helper::fetch_admins() {
    std::vector<Admin> admins;
    std::ifstream file("admins.txt");
    if (!file.is_open()) return admins;

    std::string line;
    while (std::getline(file, line)) {
        if (!line.empty()) {
            try {
                admins.push_back(Parser::parse_to_admin(line));
            }
            catch (const std::exception& e) {
                std::cout << "Error: " << e.what() << std::endl;
            }
        }
    }
    file.close();
    return admins;
}


void file_helper::save_all_clients(const std::vector<Client>& clients) {
    std::ofstream file("clients.txt", std::ios::trunc);
    if (file) {
        for (const auto& c : clients) {
            file << c.get_id() << "," << c.get_name() << ","
                 << c.get_password() << "," << c.get_balance() << std::endl;
        }
    }
    file.close();
}

void file_helper::save_all_employees(const std::vector<Employee>& employees) {
    std::ofstream file("employees.txt", std::ios::trunc);
    if (file) {
        for (const auto& e : employees) {
            file << e.get_id() << "," << e.get_name() << ","
                 << e.get_password() << "," << e.get_salary() << std::endl;
        }
    }
    file.close();
}

void file_helper::save_all_admins(const std::vector<Admin>& admins) {
    std::ofstream file("admins.txt", std::ios::trunc);
    if (file) {
        for (const auto& a : admins) {
            file << a.get_id() << "," << a.get_name() << ","
                 << a.get_password() << "," << a.get_salary() << std::endl;
        }
    }
    file.close();
}


void file_helper::clear_clients_file() {
    std::ofstream file("clients.txt", std::ios::trunc);
    file.close();
}

void file_helper::clear_employees_file() {
    std::ofstream file("employees.txt", std::ios::trunc);
    file.close();
}

void file_helper::clear_admins_file() {
    std::ofstream file("admins.txt", std::ios::trunc);
    file.close();
}