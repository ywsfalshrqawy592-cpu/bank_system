// #include "screens.h"
// #include "file_manager.h"
//
// int main() {
//
//     file_manager fm;
//
//
//     if (fm.search_admin_by_id(1) == nullptr) {
//         Admin youssef("youssef", 1, "2222222222", 20000);
//         fm.add_admin(youssef);
//     }
//
//     Screens::run_app();
// #include "BankScreen.h"
// #include<iostream>
// #include<string>
// #include<windows.h>
// void BankScreen::bank_system() {
// 	std::cout << "================================\n";
// 	std::cout << "     DIGITAL BANKING SYSTEM       ";
// 	std::cout << "\n=================================\n";
// }
// void BankScreen::welcome() {
// 	system("cls");//بتمسح الي كان موجود قبل كده
// 	bank_system();
// 	std::cout << "\nWelcome to Digital Banking System\n";
// 	std::cout << "===========================================\n\n";
// }
// void BankScreen::login_options() {
// 	std::cout << "\n-------- LOGIN OPTIONS --------\n";
// 	std::cout << "[1] Login as Administrator\n";
// 	std::cout << "[2] Login as Regular User\n";
// 	std::cout << "[3] Exit Application\n";
// 	std::cout << "----------------------------------\n";
// 	std::cout << "\nEnter your choice: ";
// }
// int BankScreen::login_AS() {
// 	int choice;
// 	std::cin >> choice;
// 	std::cin.ignore();//بتتجاهل حرف واحد
// 	return choice;
// }
//
// void BankScreen::invalid(int c) {
// 	std::cout << "\nEror: Invalid input\n";
// 	std::cout << "press Enter to continue...";
// 	std::cin.get();//بتقرا حرف واحد وترجع قيمته
// }
// void BankScreen::log_out() {
// 	std::cout << "\nLogging out...\n";
// 	Sleep(1000);//توقف التشغيل ثانيه
// }
// void BankScreen::login_screen(int c) {
// 	std::string username;
// 	std::string password;
// 	std::cout << "\n------ LOGIN ------\n";
// 	std::cout << "User Name: ";
// 	getline(std::cin, username);
// 	std::cout << "Password: ";
// 	getline(std::cin, password);
// 	if ((c == 1 && username == "Joo" && password == "12345678") ||
// 		(c == 2 && username == "abdelrahman" && password == "882008")) {
// 		std::cout << "\nLogin Successful\n";
// 		Sleep(1000);
// 	}
// 	else {
// 		std::cout << "\nLogin feild\n";
// 		Sleep(1000);
// 	}
// }
// void BankScreen::run_app() {
// 	int c;
// 	bool run = true;
// 	while (run) {
// 		welcome();
// 		login_options();
// 		c = login_AS();
// 		switch (c) {
// 		case 1:
// 			login_screen(1);
// 			log_out();
// 			break;
// 		case 2:
// 			login_screen(2);
// 			log_out();
// 			break;
// 		case 3:
// 			std::cout << "\nGoodbye\n";
// 			run = false;
// 			break;
// 		default://invalid بتفترض ان هي
// 			invalid(c);
// 			break;
// 		}
//
// 	}
// }
//
// }\
#include "screens.h"
#include "file_manager.h"
#include "screens.h"

int main() {

    file_manager fm;


    if (fm.search_admin_by_id(1) == nullptr) {
        Admin youssef("youssef", 1, "2222222222", 2000);
        fm.add_admin(youssef);
    }

    Screens::run_app();


}
