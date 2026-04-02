#include "UserService.h"

std::vector<User> UserService::getUsers() {
    return repo.getAllUsers();
}

void UserService::addUser(User user) {
    repo.createUser(user);
}