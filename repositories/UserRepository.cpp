#include "UserRepository.h"
#include "../utils/db_connection.h"
#include <cppconn/statement.h>
#include <cppconn/resultset.h>

std::vector<User> UserRepository::getAllUsers() {
    std::vector<User> users;

    auto con = DBConnection::connect();
    con->setSchema("test_db");

    sql::Statement *stmt = con->createStatement();
    sql::ResultSet *res = stmt->executeQuery("SELECT * FROM users");

    while (res->next()) {
        users.push_back(User(
            res->getInt("id"),
            res->getString("name"),
            res->getString("email")
        ));
    }

    delete res;
    delete stmt;
    delete con;

    return users;
}

void UserRepository::createUser(User user) {
    auto con = DBConnection::connect();
    con->setSchema("test_db");

    sql::Statement *stmt = con->createStatement();

    std::string query = "INSERT INTO users(name, email) VALUES('" +
                        user.name + "','" + user.email + "')";

    stmt->execute(query);

    delete stmt;
    delete con;
}