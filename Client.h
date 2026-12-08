#ifndef BANK_PROJECT_CLIENT_H
#define BANK_PROJECT_CLIENT_H

#include "Person.h"

class Client : public Person {
private:
    double balance;

public:
    Client();
    Client(const std::string& name, int id, const std::string& password, double balance);

    void set_balance(double balance);
    double get_balance() const;

    void deposit(double amount);
    bool withdraw(double amount);
    bool transfer_to(double amount, Client& receiver);

    void display_info() const;
    void check_balance() const;
};

#endif