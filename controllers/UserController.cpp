#include "UserController.h"

crow::response UserController::getUsers() {
    auto users = service.getUsers();

    crow::json::wvalue result;

    for (size_t i = 0; i < users.size(); i++) {
        result[i]["id"] = users[i].id;
        result[i]["name"] = users[i].name;
        result[i]["email"] = users[i].email;
    }

    return crow::response(result);
}

crow::response UserController::createUser(const crow::request& req) {
    auto body = crow::json::load(req.body);

    User user(0, body["name"].s(), body["email"].s());
    service.addUser(user);

    return crow::response(201, "User created");
}