#include "Parser.h"
#include "Validation.h"
#include "warning_msg.h"

vector<string> Parser::split(const string& line) {
    vector<string> v;
    stringstream ss(line);
    string token;
    while (getline(ss, token, ',')) {
        v.push_back(token);
    }
    return v;
}

Client Parser::parse_to_client(const string& line) {
    auto v = split(line);
    if (v.size() < 4) throw runtime_error("Invalid client line");
    return Client(v[1], stoi(v[0]), v[2], stod(v[3]));   // name, id, password, balance
}

Employee Parser::parse_to_employee(const string& line) {
    auto v = split(line);
    if (v.size() < 4) throw runtime_error("Invalid employee line");
    return Employee(v[1], stoi(v[0]), v[2], stod(v[3]));  // name, id, password, salary
}

Admin Parser::parse_to_admin(const string& line) {
    auto v = split(line);
    if (v.size() < 4) throw runtime_error("Invalid admin line");
    return Admin(v[1], stoi(v[0]), v[2], stod(v[3]));     // name, id, password, salary
}