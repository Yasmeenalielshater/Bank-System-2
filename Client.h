#pragma once
#include "Person.h"
#include <iostream>
using namespace std;

class Client : public Person {
    double balance;
public:
    Client();
    Client(int _id, const string& _name, const string& _password, double _balance);

    void setBalance(double _balance);
    double getBalance() const;

    void deposit(double amount);
    bool withdraw(double amount);
    bool transferTo(double amount, Client& recipient);
    void checkBalance() const;
    void display() const;
};
