#pragma once
#include "Client.h"
#include "Employee.h"
#include "Admin.h"
#include <vector>
using namespace std;

class DataSourceInterface {
public:
    virtual void addClient(const Client& c) = 0;
    virtual void addEmployee(const Employee& e) = 0;
    virtual void addAdmin(const Admin& a) = 0;
    virtual vector<Client> getAllClients() = 0;
    virtual vector<Employee> getAllEmployees() = 0;
    virtual vector<Admin> getAllAdmins() = 0;
    virtual void removeAllClients() = 0;
    virtual void removeAllEmployees() = 0;
    virtual void removeAllAdmins() = 0;
};
