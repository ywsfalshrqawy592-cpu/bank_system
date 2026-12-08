#ifndef BANK_PROJECT_PERSON_H
#define BANK_PROJECT_PERSON_H

#include <string>

class Person {
protected:
    std::string name;
    std::string password;
    int id;

public:
    Person();
    Person(const std::string& name, int id, const std::string& password);

    void set_name(const std::string& name);
    void set_password(const std::string& password);

    const std::string& get_name() const;
    const std::string& get_password() const;
    int get_id() const;
};

#endif