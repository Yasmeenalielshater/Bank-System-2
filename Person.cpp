#include "Person.h"

Person::Person() {}
Person::Person(int _id, const string& _name, const string& _password)
    : id(_id), name(_name), password(_password) {
}

void Person::setName(const string& _name) { name = _name; }
void Person::setPassword(const string& _password) { password = _password; }

int Person::getId() const { return id; }
string Person::getName() const { return name; }
string Person::getPassword() const { return password; }
