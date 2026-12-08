//
// Created by youssef fathy on 12/04/2026.
//

#ifndef FINAL_VERSION_VALIDATION_H
#define FINAL_VERSION_VALIDATION_H
#include<string>

class Validation {

public:
    Validation();
    static bool name_validation(const std::string& name);
    static bool password_validation(const std::string& password);
    static bool balance_validation(const double balance);
    static bool salary_validation(const double salary);
};

#endif //FINAL_VERSION_VALIDATION_H