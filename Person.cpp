#include "Person.h"
#include "Validation.h"
#include "warning_msg.h"

Person::Person() : id(0), name(""), password("") {}

void Person::set_name(const std::string& name) {
    if (Validation::name_validation(name)) {
        this->name = name;
    } else {
        warning_msg::name_war();
    }
}

void Person::set_password(const std::string& password) {
    if (Validation::password_validation(password)) {
        this->password = password;
    } else {
        warning_msg::password_war();
    }
}

Person::Person(const std::string& name, int id, const std::string& password) : id(id) {
    set_name(name);
    set_password(password);
}

const std::string& Person::get_name() const { return name; }
const std::string& Person::get_password() const { return password; }
int Person::get_id() const { return id; }