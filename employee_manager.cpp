#include "employee_manager.h"
#include <iostream>
#include "utils.h"

//  MENU
void employee_manager::print_employee_menu() {
    std::cout << "\n========== Employee Menu ==========\n";
    std::cout << "1. Add New Client\n";
    std::cout << "2. List All Clients\n";
    std::cout << "3. Search Client\n";
    std::cout << "4. Edit Client\n";
    std::cout << "5. Display My Info\n";
    std::cout << "6. Logout\n";
    std::cout << "====================================\n";
    std::cout << "Enter your choice: ";
}

//  LOGIN
Employee* employee_manager::login(int id, const std::string& password) {
    Employee* emp = fm.search_employee_by_id(id);

    if (emp && emp->get_password() == password) {
        return emp;
    }
    return nullptr;
}

//  OPTIONS
void employee_manager::employee_options(Employee* emp) {
    if (!emp) return;

    int choice;
    bool running = true;

    while (running) {
        utils::clear_screen();
        print_employee_menu();

        std::cin >> choice;
        std::cin.ignore();

        switch (choice) {

        case 1:
            new_client(emp);
            break;

        case 2:
            list_all_clients(emp);
            break;

        case 3:
            search_for_client(emp);
            break;

        case 4:
            edit_client_info(emp);
            break;

        case 5:
            emp->display();
            break;

        case 6:
            logout();
            running = false;
            break;

        default:
            std::cout << "Invalid choice!\n";
        }

        if (running) {
            std::cout << "\nPress Enter to continue...";
            std::cin.get();
        }
    }
}

//  ADD CLIENT
void employee_manager::new_client(Employee* emp) {
    std::string name, password;
    double balance;
    int id;

    std::cout << "Enter ID: ";
    std::cin >> id;
    std::cin.ignore();

    std::cout << "Enter Name: ";
    std::getline(std::cin, name);

    std::cout << "Enter Password: ";
    std::getline(std::cin, password);

    std::cout << "Enter Balance: ";
    std::cin >> balance;

    Client c(name, id, password, balance);

    fm.add_client(c);

    std::cout << "Client added successfully!\n";
}

//  LIST
void employee_manager::list_all_clients(Employee* emp) {
    fm.list_all_clients();
}

//  SEARCH
void employee_manager::search_for_client(Employee* emp) {
    int id;
    std::cout << "Enter Client ID: ";
    std::cin >> id;

    Client* c = fm.search_client_by_id(id);

    if (c)
        c->display_info();
    else
        std::cout << "Client not found!\n";
}

//  EDIT
void employee_manager::edit_client_info(Employee* emp) {
    int id;
    std::string name, password;
    double balance;

    std::cout << "Enter Client ID: ";
    std::cin >> id;
    std::cin.ignore();

    std::cout << "Enter New Name: ";
    std::getline(std::cin, name);

    std::cout << "Enter New Password: ";
    std::getline(std::cin, password);

    std::cout << "Enter New Balance: ";
    std::cin >> balance;

    fm.edit_client(id, name, password, balance);
}

//  LOGOUT
void employee_manager::logout() {
    std::cout << "\nLogging out...\n";
    utils::sleep_ms(1000);
}