#include "Employee.h"
#include "Validation.h"

Employee::Employee() {}
Employee::Employee(int _id, const string& _name, const string& _password, double _salary)
    : Person(_id, _name, _password), salary(_salary) {
}

void Employee::setSalary(double _salary) { salary = _salary; }
double Employee::getSalary() const { return salary; }

void Employee::display() const {
    cout << "Employee ID: " << id << ", Name: " << name << ", Salary: " << salary << endl;
}

void Employee::addClient(const Client& c) { clients.push_back(c); }

Client* Employee::searchClient(int cid) {
    for (auto& c : clients)
        if (c.getId() == cid) return &c;
    return nullptr;
}

void Employee::listClients() const {
    for (const auto& c : clients) c.display();
}

bool Employee::editClient(int cid, const string& newName, const string& newPass, double newBal) {
    Client* c = searchClient(cid);
    if (!c) return false;
    c->setName(newName);
    c->setPassword(newPass);
    c->setBalance(newBal);
    return true;
}
