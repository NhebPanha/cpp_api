#pragma once
#include "../models/User.h"
#include <vector>

class UserRepository {
public:
    std::vector<User> getAllUsers();
    void createUser(User user);
};