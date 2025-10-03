#include "Admin.h"

Admin::Admin() {}
Admin::Admin(int _id, const string& _name, const string& _password, double _salary)
    : Employee(_id, _name, _password, _salary) {
}

void Admin::addEmployee(const Employee& e) { employees.push_back(e); }

Employee* Admin::searchEmployee(int eid) {
    for (auto& e : employees)
        if (e.getId() == eid) return &e;
    return nullptr;
}

void Admin::listEmployees() const {
    for (const auto& e : employees) e.display();
}

bool Admin::editEmployee(int eid, const string& newName, const string& newPass, double newSal) {
    Employee* e = searchEmployee(eid);
    if (!e) return false;
    e->setName(newName);
    e->setPassword(newPass);
    e->setSalary(newSal);
    return true;
}
