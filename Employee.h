#pragma once
#include "Person.h"
#include "Client.h"
#include <vector>
#include <iostream>
using namespace std;

class Employee : public Person {
protected:
    double salary;
    vector<Client> clients;
public:
    Employee();
    Employee(int _id, const string& _name, const string& _password, double _salary);

    void setSalary(double _salary);
    double getSalary() const;

    void display() const;

    void addClient(const Client& c);
    Client* searchClient(int cid);
    void listClients() const;
    bool editClient(int cid, const string& newName, const string& newPass, double newBal);
};
