#include "AdminManager.h"
#include"Screens.h"
Admin* AdminManager::login(int id, const string& password) {
    FileManager fm;
    vector<Admin> admins = fm.getAllAdmins();
    for (auto& a : admins) {
        if (a.getId() == id && a.getPassword() == password)
            return new Admin(a);
    }
    return nullptr;
}

void AdminManager::printAdminMenu() {
    cout << "\nAdmin Menu:\n1. Add Client\n2. Add Employee\n3. Search Client\n4. Search Employee\n5. Edit Client\n6. Edit Employee\n7. List Clients\n8. List Employees\n9. Display Info\n10. Logout\n";
}

bool AdminManager::adminOptions(Admin* admin) {
    int choice; cin >> choice;
    FileManager fm;

    switch (choice) {
    case 1: { // Add Client
        int newId = fm.getAllClients().size() ? fm.getAllClients().back().getId() + 1 : 1;
        string name, pass; double bal;
        cout << "Client name: "; cin >> name;
        cout << "Password: "; cin >> pass;
        cout << "Balance: "; cin >> bal;
        Client c(newId, name, pass, bal);
        admin->addClient(c); fm.addClient(c);
        cout << "Client added.\n"; break;
    }
    case 2: { // Add Employee
        int newId = fm.getAllEmployees().size() ? fm.getAllEmployees().back().getId() + 1 : 1;
        string name, pass; double sal;
        cout << "Employee name: "; cin >> name;
        cout << "Password: "; cin >> pass;
        cout << "Salary: "; cin >> sal;
        Employee e(newId, name, pass, sal);
        admin->addEmployee(e); fm.addEmployee(e);
        cout << "Employee added.\n"; break;
    }
    case 3: { // Search Client
        int cid; cout << "Client ID: "; cin >> cid;
        Client* c = admin->searchClient(cid);
        if (c) c->display(); else cout << "Not found\n"; break;
    }
    case 4: { // Search Employee
        int eid; cout << "Employee ID: "; cin >> eid;
        Employee* e = admin->searchEmployee(eid);
        if (e) e->display(); else cout << "Not found\n"; break;
    }
    case 5: { // Edit Client
        int cid; string name, pass; double bal;
        cout << "Client ID: "; cin >> cid;
        cout << "New Name: "; cin >> name;
        cout << "New Password: "; cin >> pass;
        cout << "New Balance: "; cin >> bal;
        if (admin->editClient(cid, name, pass, bal)) cout << "Updated\n"; else cout << "Not found\n"; break;
    }
    case 6: { // Edit Employee
        int eid; string name, pass; double sal;
        cout << "Employee ID: "; cin >> eid;
        cout << "New Name: "; cin >> name;
        cout << "New Password: "; cin >> pass;
        cout << "New Salary: "; cin >> sal;
        if (admin->editEmployee(eid, name, pass, sal)) cout << "Updated\n"; else cout << "Not found\n"; break;
    }
    case 7: admin->listClients(); break;
    case 8: admin->listEmployees(); break;
    case 9: admin->display(); break;
    case 10: Screens::logout(); return false;
    default: Screens::invalid(choice);
    }
    return true;
}
