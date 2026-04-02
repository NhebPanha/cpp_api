#pragma once
#include <string>

class User {
public:
    int id;
    std::string name;
    std::string email;

    User(int id, std::string name, std::string email);
};