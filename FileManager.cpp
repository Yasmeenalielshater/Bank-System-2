#include "FileManager.h"

void FileManager::addClient(const Client& c) { FilesHelper::saveClient(c); }
void FileManager::addEmployee(const Employee& e) { FilesHelper::saveEmployee(e); }
void FileManager::addAdmin(const Admin& a) { FilesHelper::saveAdmin(a); }

vector<Client> FileManager::getAllClients() {
    vector<Client> clients;
    ifstream ifs("Clients.txt");
    string line;
    while (getline(ifs, line)) {
        clients.push_back(Parser::parseToClient(line));
    }
    ifs.close();
    return clients;
}

vector<Employee> FileManager::getAllEmployees() {
    vector<Employee> emps;
    ifstream ifs("Employees.txt");
    string line;
    while (getline(ifs, line)) {
        emps.push_back(Parser::parseToEmployee(line));
    }
    ifs.close();
    return emps;
}

vector<Admin> FileManager::getAllAdmins() {
    vector<Admin> admins;
    ifstream ifs("Admins.txt");
    string line;
    while (getline(ifs, line)) {
        admins.push_back(Parser::parseToAdmin(line));
    }
    ifs.close();
    return admins;
}

void FileManager::removeAllClients() {
    ofstream ofs("Clients.txt", ios::trunc); ofs.close();
    ofstream ofs2("ClientsLastId.txt", ios::trunc); ofs2.close();
}
void FileManager::removeAllEmployees() {
    ofstream ofs("Employees.txt", ios::trunc); ofs.close();
    ofstream ofs2("EmployeesLastId.txt", ios::trunc); ofs2.close();
}
void FileManager::removeAllAdmins() {
    ofstream ofs("Admins.txt", ios::trunc); ofs.close();
    ofstream ofs2("AdminsLastId.txt", ios::trunc); ofs2.close();
}
