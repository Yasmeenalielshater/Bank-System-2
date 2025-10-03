#pragma once
#include "DataSourseInterface.h"
#include "FileHelper.h"
#include "Parser.h"
#include <fstream>
#include <iostream>
#include <vector>
using namespace std;

class FileManager : public DataSourceInterface {
public:
    void addClient(const Client& c) override;
    void addEmployee(const Employee& e) override;
    void addAdmin(const Admin& a) override;

    vector<Client> getAllClients() override;
    vector<Employee> getAllEmployees() override;
    vector<Admin> getAllAdmins() override;

    void removeAllClients() override;
    void removeAllEmployees() override;
    void removeAllAdmins() override;
};
