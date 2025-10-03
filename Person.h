#pragma once
#include <string>
using namespace std;

class Person {
protected:
    int id;
    string name;
    string password;
public:
    Person();
    Person(int _id, const string& _name, const string& _password);

    void setName(const string& _name);
    void setPassword(const string& _password);

    int getId() const;
    string getName() const;
    string getPassword() const;
};
