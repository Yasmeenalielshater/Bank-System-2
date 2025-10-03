#include "Parser.h"
#include <sstream>

vector<string> Parser::split(const string& line, char delim) {
    vector<string> result;
    stringstream ss(line);
    string item;
    while (getline(ss, item, delim)) {
        result.push_back(item);
    }
    return result;
}

Client Parser::parseToClient(const string& line) {
    vector<string> tokens = split(line);
    int id = stoi(tokens[0]);
    string name = tokens[1];
    string pass = tokens[2];
    double bal = stod(tokens[3]);
    return Client(id, name, pass, bal);
}

Employee Parser::parseToEmployee(const string& line) {
    vector<string> tokens = split(line);
    int id = stoi(tokens[0]);
    string name = tokens[1];
    string pass = tokens[2];
    double sal = stod(tokens[3]);
    return Employee(id, name, pass, sal);
}

Admin Parser::parseToAdmin(const string& line) {
    vector<string> tokens = split(line);
    int id = stoi(tokens[0]);
    string name = tokens[1];
    string pass = tokens[2];
    double sal = stod(tokens[3]);
    return Admin(id, name, pass, sal);
}
