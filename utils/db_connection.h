#pragma once
#include <mysql_driver.h>
#include <mysql_connection.h>

class DBConnection {
public:
    static sql::Connection* connect() {
        sql::mysql::MySQL_Driver *driver;
        driver = sql::mysql::get_mysql_driver_instance();

        return driver->connect("tcp://127.0.0.1:3306", "root", "password");
    }
};