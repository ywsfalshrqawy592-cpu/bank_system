#include "Validation.h"

bool Validation::name_validation(const std::string& name) {

    if (name.length() < 3 || name.length() > 20)
    {return false;}
    for (int i = 0; i < name.length(); i++) {
        if (!((name[i] >= 'a' && name[i] <= 'z') ||
              (name[i] >= 'A' && name[i] <= 'Z') ||
              (name[i] == ' '))) {
            return false;
              }
    }
    return true;
}

bool Validation::password_validation(const std::string& password) {
    if (password.length() < 8 || password.length() > 20)
        return false;

    for (int i = 0; i < password.length(); i++) {
        if (password[i] == ' ')
            return false;
    }
    return true;
}

bool Validation::balance_validation(double balance) {
    return balance >= 1500;
}

bool Validation::salary_validation(double salary) {
    return salary >= 5000;
}
