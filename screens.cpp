#include "screens.h"
#include "client_manager.h"
#include "employee_manager.h"
#include "admin_manager.h"
#include <iostream>
#include "utils.h"

//  Colors
#define RESET   "\033[0m"
#define GREEN   "\033[32m"
#define CYAN    "\033[36m"
#define YELLOW  "\033[33m"
#define BOLD    "\033[1m"

//   BANK NAME
void Screens::bank_name() {
    std::cout << CYAN << BOLD;
    std::cout << "=====================================\n";
    std::cout << "     💰 BANK MANAGEMENT SYSTEM 💰\n";
    std::cout << "=====================================\n";
    std::cout << RESET;
}

//  WELCOME
void Screens::welcome() {

    utils::clear_screen();

    std::cout << CYAN << BOLD;
    std::cout << "=============================================\n";
    std::cout << "||                                         ||\n";
    std::cout << "||        💰 BANK MANAGEMENT SYSTEM 💰      ||\n";
    std::cout << "||                                         ||\n";
    std::cout << "=============================================\n";
    std::cout << RESET << "\n";

    utils::sleep_ms(500);

    std::cout << YELLOW << "Initializing System...\n" << RESET;

    //  Loading Bar
    std::cout << "[";
    for (int i = 0; i < 30; i++) {
        std::cout << GREEN << "█" << RESET;
        std::cout.flush();
        utils::sleep_ms(40);
    }
    std::cout << "]\n\n";

    utils::sleep_ms(300);

    std::cout << CYAN << "🔐 Securing data..." << RESET << "\n";
    utils::sleep_ms(400);

    std::cout << CYAN << "💳 Connecting to servers..." << RESET << "\n";
    utils::sleep_ms(400);

    std::cout << CYAN << "📡 Loading accounts..." << RESET << "\n";
    utils::sleep_ms(400);

    std::cout << GREEN << BOLD << "\n✅ System Ready!\n" << RESET;

    utils::sleep_ms(700);
}

//  LOGIN OPTIONS
void Screens::login_options() {
    std::cout << "\nLogin As:\n";
    std::cout << "1. Client\n";
    std::cout << "2. Employee\n";
    std::cout << "3. Admin\n";
    std::cout << "4. Exit\n";
    std::cout << "Enter your choice: ";
}

//  CHOICE
int Screens::login_as() {
    int choice;
    std::cin >> choice;
    return choice;
}

//  INVALID
void Screens::invalid(int c) {
    std::cout << "\nInvalid Choice (" << c << ")!\n";
    utils::sleep_ms(1000);
}

//  LOGOUT
void Screens::logout() {
    std::cout << "\nLogging out...\n";
    utils::sleep_ms(1000);
}

//  LOGIN SCREEN
void Screens::login_screen(int c) {

    if (c == 1) {
        client_manager cm;
        cm.login_screen();
    }

    else if (c == 2) {
        employee_manager em;

        int id;
        std::string pass;

        std::cout << "Enter ID: ";
        std::cin >> id;
        std::cin.ignore();

        std::cout << "Enter Password: ";
        std::getline(std::cin, pass);

        Employee* emp = em.login(id, pass);

        if (emp) {
            std::cout << "\nLogin Successful!\n";
            utils::sleep_ms(1000);
            em.employee_options(emp);
        }
        else {
            std::cout << "\nLogin Failed!\n";
            utils::sleep_ms(1000);
        }
    }

    else if (c == 3) {
        admin_manager am;

        int id;
        std::string pass;

        std::cout << "Enter ID: ";
        std::cin >> id;
        std::cin.ignore();

        std::cout << "Enter Password: ";
        std::getline(std::cin, pass);

        Admin* admin = am.login(id, pass);

        if (admin) {
            std::cout << "\nLogin Successful!\n";
            utils::sleep_ms(1000);
            am.admin_options(admin);
        } else {
            std::cout << "\nLogin Failed!\n";
            utils::sleep_ms(1000);
        }
    }
}

//  RUN APP
void Screens::run_app() {

    while (true) {

        utils::clear_screen();

        bank_name();
        welcome();
        login_options();

        int choice = login_as();

        if (choice == 4) {
            std::cout << "\nExiting system...\n";
            utils::sleep_ms(1000);
            break;
        }

        if (choice >= 1 && choice <= 3) {
            login_screen(choice);
        } else {
            invalid(choice);
        }
    }
}