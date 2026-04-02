#pragma once
#include "../repositories/UserRepository.h"

class UserService {
private:
    UserRepository repo;

public:
    std::vector<User> getUsers();
    void addUser(User user);
};