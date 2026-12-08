#include "admin_manager.h"
#include <iostream>
#include "utils.h"

//  MENU
void admin_manager::print_admin_menu() {
    std::cout << "\n========== Admin Menu ==========\n";
    std::cout << "1. Add Employee\n";
    std::cout << "2. List All Employees\n";
    std::cout << "3. Search Employee\n";
    std::cout << "4. Edit Employee\n";
    std::cout << "5. Display My Info\n";
    std::cout << "6. Logout\n";
    std::cout << "=================================\n";
    std::cout << "Enter your choice: ";
}

//  LOGIN
Admin* admin_manager::login(int id, const std::string& password) {
    Admin* admin = fm.search_admin_by_id(id);

    if (admin && admin->get_password() == password) {
        return admin;
    }
    return nullptr;
}

//  OPTIONS
void admin_manager::admin_options(Admin* admin) {
    if (!admin) return;

    int choice;
    bool running = true;

    while (running) {

        utils::clear_screen;
        print_admin_menu();

        std::cin >> choice;
        std::cin.ignore();

        switch (choice) {

        case 1:
            add_employee(admin);
            break;

        case 2:
            list_all_employees(admin);
            break;

        case 3:
            search_employee(admin);
            break;

        case 4:
            edit_employee(admin);
            break;

        case 5:
            admin->display();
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

//  ADD
void admin_manager::add_employee(Admin* admin) {
    std::string name, password;
    double salary;
    int id;

    std::cout << "Enter ID: ";
    std::cin >> id;
    std::cin.ignore();

    std::cout << "Enter Name: ";
    std::getline(std::cin, name);

    std::cout << "Enter Password: ";
    std::getline(std::cin, password);

    std::cout << "Enter Salary: ";
    std::cin >> salary;

    Employee e(name, id, password, salary);
    fm.add_employee(e);

    std::cout << "Employee added successfully!\n";
}

//  LIST
void admin_manager::list_all_employees(Admin* admin) {
    fm.list_all_employees();
}

// SEARCH
void admin_manager::search_employee(Admin* admin) {//edit name
    int id;
    std::cout << "Enter Employee ID: ";
    std::cin >> id;

    Employee* e = fm.search_employee_by_id(id);

    if (e)
        e->display();
    else
        std::cout << "Employee not found!\n";
}

//  EDIT
void admin_manager::edit_employee(Admin* admin) {
    int id;
    std::string name, password;
    double salary;

    std::cout << "Enter Employee ID: ";
    std::cin >> id;
    std::cin.ignore();

    std::cout << "Enter New Name: ";
    std::getline(std::cin, name);

    std::cout << "Enter New Password: ";
    std::getline(std::cin, password);

    std::cout << "Enter New Salary: ";
    std::cin >> salary;

    fm.edit_employee(id, name, password, salary);
}

//  LOGOUT
void admin_manager::logout() {
    std::cout << "\nLogging out...\n";
    utils::sleep_ms(1000);
}