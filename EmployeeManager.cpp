#include "EmployeeManager.h"
#include"Screens.h"

Employee* EmployeeManager::login(int id, const string& password) {
    FileManager fm;
    vector<Employee> emps = fm.getAllEmployees();
    for (auto& e : emps) {
        if (e.getId() == id && e.getPassword() == password)
            return new Employee(e);
    }
    return nullptr;
}

void EmployeeManager::printEmployeeMenu() {
    cout << "\nEmployee Menu:\n1. Add Client\n2. Search Client\n3. List Clients\n4. Edit Client\n5. Display Info\n6. Logout\n";
}

bool EmployeeManager::employeeOptions(Employee* employee) {
    int choice; cin >> choice;
    FileManager fm;
    vector<Client> clients = fm.getAllClients();

    switch (choice) {
    case 1: {
        int lastId = fm.getAllClients().size() ? fm.getAllClients().back().getId() : 0;
        int newId = lastId + 1;
        string name, pass; double bal;
        cout << "Client name: "; cin >> name;
        cout << "Password: "; cin >> pass;
        cout << "Balance: "; cin >> bal;
        Client c(newId, name, pass, bal);
        employee->addClient(c);
        fm.addClient(c);
        cout << "Client added.\n";
        break;
    }
    case 2: {
        int cid; cout << "Client ID: "; cin >> cid;
        Client* c = employee->searchClient(cid);
        if (c) c->display();
        else cout << "Client not found\n";
        break;
    }
    case 3:
        employee->listClients();
        break;
    case 4: {
        int cid; string name, pass; double bal;
        cout << "Client ID: "; cin >> cid;
        cout << "New Name: "; cin >> name;
        cout << "New Password: "; cin >> pass;
        cout << "New Balance: "; cin >> bal;
        if (employee->editClient(cid, name, pass, bal)) cout << "Updated\n";
        else cout << "Client not found\n";
        break;
    }
    case 5:
        employee->display();
        break;
    case 6:
        Screens::logout();
        return false;
    default:
        Screens::invalid(choice);
    }
    return true;
}
