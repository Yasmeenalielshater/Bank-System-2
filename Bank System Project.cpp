#include "Screens.h"
#include "ClientManager.h"
#include "EmployeeManager.h"
#include "AdminManager.h"
#include <iostream>
using namespace std;

int main() {
    Screens::bankName();
    Screens::welcome();

    int type = Screens::loginAs();
    if (type == 1) {
        int id; string pass;
        cout << "Client ID: "; cin >> id;
        cout << "Password: "; cin >> pass;
        Client* client = ClientManager::login(id, pass);
        if (!client) { cout << "Login failed\n"; return 0; }
        while (ClientManager::clientOptions(client)) ClientManager::printClientMenu();
    }
    else if (type == 2) {
        int id; string pass;
        cout << "Employee ID: "; cin >> id;
        cout << "Password: "; cin >> pass;
        Employee* emp = EmployeeManager::login(id, pass);
        if (!emp) { cout << "Login failed\n"; return 0; }
        while (EmployeeManager::employeeOptions(emp)) EmployeeManager::printEmployeeMenu();
    }
    else if (type == 3) {
        int id; string pass;
        cout << "Admin ID: "; cin >> id;
        cout << "Password: "; cin >> pass;
        Admin* adm = AdminManager::login(id, pass);
        if (!adm) { cout << "Login failed\n"; return 0; }
        while (AdminManager::adminOptions(adm)) AdminManager::printAdminMenu();
    }
    else Screens::invalid(type);
    return 0;
}
