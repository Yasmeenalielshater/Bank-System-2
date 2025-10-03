#include "Client.h"
#include "Validation.h"

Client::Client() {}
Client::Client(int _id, const string& _name, const string& _password, double _balance)
    : Person(_id, _name, _password), balance(_balance) {
}

void Client::setBalance(double _balance) { balance = _balance; }
double Client::getBalance() const { return balance; }

void Client::deposit(double amount) { balance += amount; }

bool Client::withdraw(double amount) {
    if (balance - amount >= 1500) { balance -= amount; return true; }
    return false;
}

bool Client::transferTo(double amount, Client& recipient) {
    if (balance - amount >= 1500) {
        balance -= amount;
        recipient.deposit(amount);
        return true;
    }
    return false;
}

void Client::checkBalance() const {
    cout << "Balance: " << balance << endl;
}

void Client::display() const {
    cout << "Client ID: " << id << ", Name: " << name << ", Balance: " << balance << endl;
}
