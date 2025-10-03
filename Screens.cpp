#include "AdminManager.h"
#include <iostream>
using namespace std;

void AdminManager::printAdminMenu() {
    cout << "\n=== Admin Menu ===\n";
    cout << "1. Add Client\n2. List Clients\n3. Search Client\n4. Edit Client\n";
    cout << "5. Add Employee\n6. List Employees\n7. Search Employee\n8. Edit Employee\n";
    cout << "9. Display My Info\n10. Logout\n";
}

Admin* AdminManager::login(int id, string password) {
    FileManager fm;
    vector<Admin> admins = fm.getAllAdmins();
    for (auto& a : admins) {
        if (a.getId() == id && a.getPassword() == password) {
            return new Admin(a);
        }
    }
    return nullptr;
}

bool AdminManager::adminOptions(Admin* admin) {
    int choice;
    do {
        printAdminMenu();
        cin >> choice;
        if (choice == 1) {
            int id; string name, pass; double bal;
            cout << "Enter ID: "; cin >> id;
            cout << "Enter Name: "; cin >> name;
            cout << "Enter Password: "; cin >> pass;
            cout << "Enter Balance: "; cin >> bal;
            Client c(id, name, pass, bal);
            admin->addClient(c);
        }
        else if (choice == 2) admin->listClient();
        else if (choice == 3) {
            int id; cout << "Enter Client ID: "; cin >> id;
            Client* c = admin->searchClient(id);
            if (c) c->display(); else cout << "Not found!\n";
        }
        else if (choice == 4) {
            int id; string name, pass; double bal;
            cout << "Enter Client ID: "; cin >> id;
            cout << "Enter new name: "; cin >> name;
            cout << "Enter new pass: "; cin >> pass;
            cout << "Enter new balance: "; cin >> bal;
            admin->editClient(id, name, pass, bal);
        }
        else if (choice == 5) {
            int id; string name, pass; double sal;
            cout << "Enter ID: "; cin >> id;
            cout << "Enter Name: "; cin >> name;
            cout << "Enter Pass: "; cin >> pass;
            cout << "Enter Salary: "; cin >> sal;
            Employee e(id, name, pass, sal);
            admin->addEmployee(e);
        }
        else if (choice == 6) admin->listEmployee();
        else if (choice == 7) {
            int id; cout << "Enter Employee ID: "; cin >> id;
            Employee* e = admin->searchEmployee(id);
            if (e) e->display(); else cout << "Not found!\n";
        }
        else if (choice == 8) {
            int id; string name, pass; double sal;
            cout << "Enter Employee ID: "; cin >> id;
            cout << "Enter new name: "; cin >> name;
            cout << "Enter new pass: "; cin >> pass;
            cout << "Enter new salary: "; cin >> sal;
            admin->editEmployee(id, name, pass, sal);
        }
        else if (choice == 9) admin->display();
    } while (choice != 10);
    return true;
}
