#pragma once
#include "crow_all.h"
#include "../controllers/UserController.h"

void registerRoutes(crow::SimpleApp& app) {
    UserController controller;

    CROW_ROUTE(app, "/users")
    ([&controller]() {
        return controller.getUsers();
    });

    CROW_ROUTE(app, "/users").methods("POST"_method)
    ([&controller](const crow::request& req) {
        return controller.createUser(req);
    });
}