#pragma once
#include "../services/UserService.h"
#include "crow_all.h"

class UserController {
private:
    UserService service;

public:
    crow::response getUsers();
    crow::response createUser(const crow::request& req);
};