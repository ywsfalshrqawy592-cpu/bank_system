#pragma once
#include <string>
#include <vector>
#include <sstream>
#include "Client.h"
#include "Employee.h"
#include "Admin.h"

using namespace std;

class Parser {
public:
    static vector<string> split(const string& line);

    static Client parse_to_client(const string& line);
    static Employee parse_to_employee(const string& line);
    static Admin parse_to_admin(const string& line);
};