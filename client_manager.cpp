#include "client_manager.h"
#include <iostream>
#include "utils.h"

//  MENU
void client_manager::print_client_menu() {
    std::cout << "\n========== Client Menu ==========\n";
    std::cout << "1. Check Balance\n";
    std::cout << "2. Deposit\n";
    std::cout << "3. Withdraw\n";
    std::cout << "4. Transfer Money\n";
    std::cout << "5. Update Password\n";
    std::cout << "6. Display Info\n";
    std::cout << "7. Logout\n";
    std::cout << "=================================\n";
    std::cout << "Enter your choice: ";
}

//  LOGIN
Client* client_manager::login(int id, const std::string& password) {
    Client* client = fm.search_client_by_id(id);

    if (client && client->get_password() == password) {
        return client;
    }
    return nullptr;
}

//  MAIN OPTIONS
void client_manager::client_options(Client* client) {
    if (!client) return;

    int choice;
    bool running = true;

    while (running) {
        utils::clear_screen();
        print_client_menu();

        std::cin >> choice;
        std::cin.ignore();

        switch (choice) {


        case 1:
            client->check_balance();
            break;


        case 2: {
            double amount;
            std::cout << "Enter amount to deposit: ";
            std::cin >> amount;

            client->deposit(amount);


            fm.edit_client(client->get_id(),
                           client->get_name(),
                           client->get_password(),
                           client->get_balance());

            std::cout << "Deposit successful!\n";
            break;
        }


        case 3: {
            double amount;
            std::cout << "Enter amount to withdraw: ";
            std::cin >> amount;

            if (client->withdraw(amount)) {

                fm.edit_client(client->get_id(),
                               client->get_name(),
                               client->get_password(),
                               client->get_balance());

                std::cout << "Withdraw successful!\n";
            } else {
                std::cout << "invalid balance!\n";
            }
            break;
        }


        case 4: {
            int receiver_id;
            double amount;

            std::cout << "Enter receiver ID: ";
            std::cin >> receiver_id;

            std::cout << "Enter amount: ";
            std::cin >> amount;

            Client* receiver = fm.search_client_by_id(receiver_id);

            if (receiver && client->transfer_to(amount, *receiver)) {


                fm.edit_client(client->get_id(),
                               client->get_name(),
                               client->get_password(),
                               client->get_balance());

                fm.edit_client(receiver->get_id(),
                               receiver->get_name(),
                               receiver->get_password(),
                               receiver->get_balance());

                std::cout << "Transfer successful!\n";
            } else {
                std::cout << "Transfer failed!\n";
            }
            break;
        }


        case 5: {
            std::string new_pass;
            std::cout << "Enter new password: ";
            std::cin >> new_pass;

            client->set_password(new_pass);

            fm.edit_client(client->get_id(),
                           client->get_name(),
                           client->get_password(),
                           client->get_balance());

            std::cout << "Password updated successfully.\n";
            break;
        }


        case 6:
            client->display_info();
            break;


        case 7:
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

//  LOGOUT
void client_manager::logout() {
    std::cout << "\nLogging out...\n";
    utils::sleep_ms(1000);
}

//  LOGIN SCREEN
void client_manager::login_screen() {
    utils::clear_screen();

    std::cout << "========== Client Login ==========\n";

    int id;
    std::string password;

    std::cout << "Enter ID: ";
    std::cin >> id;
    std::cin.ignore();

    std::cout << "Enter Password: ";
    std::getline(std::cin, password);

    Client* client = login(id, password);

    if (client) {
        std::cout << "\nLogin Successful! Welcome "
                  << client->get_name() << "\n";

        utils::sleep_ms(1200);
        client_options(client);
    } else {
        std::cout << "\nLogin Failed! Wrong ID or Password.\n";
        utils::sleep_ms(1500);
    }
}