#pragma once
#include "Employee.h"
#include <vector>
using namespace std;

class Admin : public Employee {
    vector<Employee> employees;
public:
    Admin();
    Admin(int _id, const string& _name, const string& _password, double _salary);

    void addEmployee(const Employee& e);
    Employee* searchEmployee(int eid);
    void listEmployees() const;
    bool editEmployee(int eid, const string& newName, const string& newPass, double newSal);
};
