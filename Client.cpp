#include "Client.h"
#include "Validation.h"
#include "warning_msg.h"
#include <iostream>

Client::Client() : Person(), balance(0) {}

Client::Client(const std::string& name, int id, const std::string& password, double balance)
    : Person(name, id, password) {
    set_balance(balance);
}

void Client::set_balance(double balance) {
    if (Validation::balance_validation(balance)) {
        this->balance = balance;
    } else {
        warning_msg::balance_war();
    }
}

double Client::get_balance() const { return balance; }

void Client::deposit(double amount) {
    if (amount > 0) balance += amount;
}

bool Client::withdraw(double amount) {
    if (amount > 0 && amount <= balance) {
        balance -= amount;
        return true;
    }
    return false;
}

bool Client::transfer_to(double amount, Client& receiver) {
    if (withdraw(amount)) {
        receiver.deposit(amount);
        return true;
    }
    return false;
}

void Client::display_info() const {
    std::cout << "ID: " << id << std::endl;
    std::cout << "Name: " << name << std::endl;
    std::cout << "Balance: " << balance << std::endl;
}

void Client::check_balance() const {
    std::cout << "Your balance is: " << balance << std::endl;
}