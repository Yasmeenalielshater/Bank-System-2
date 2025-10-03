#include "FileHelper.h"

void FilesHelper::saveLast(const string& fileName, int id) {
    ofstream ofs(fileName);
    ofs << id;
    ofs.close();
}

int FilesHelper::getLast(const string& fileName) {
    ifstream ifs(fileName);
    int id = 0;
    ifs >> id;
    ifs.close();
    return id;
}

void FilesHelper::saveClient(const Client& c) {
    ofstream ofs("Clients.txt", ios::app);
    ofs << c.getId() << "|" << c.getName() << "|" << c.getPassword() << "|" << c.getBalance() << endl;
    ofs.close();
    saveLast("ClientsLastId.txt", c.getId());
}

void FilesHelper::saveEmployee(const Employee& e) {
    ofstream ofs("Employees.txt", ios::app);
    ofs << e.getId() << "|" << e.getName() << "|" << e.getPassword() << "|" << e.getSalary() << endl;
    ofs.close();
    saveLast("EmployeesLastId.txt", e.getId());
}

void FilesHelper::saveAdmin(const Admin& a) {
    ofstream ofs("Admins.txt", ios::app);
    ofs << a.getId() << "|" << a.getName() << "|" << a.getPassword() << "|" << a.getSalary() << endl;
    ofs.close();
    saveLast("AdminsLastId.txt", a.getId());
}
