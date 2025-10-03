#include "ClientManager.h"
#include"Screens.h"
Client* ClientManager::login(int id, const string& password) {
    FileManager fm;
    vector<Client> clients = fm.getAllClients();
    for (auto& c : clients) {
        if (c.getId() == id && c.getPassword() == password)
            return new Client(c);
    }
    return nullptr;
}

void ClientManager::printClientMenu() {
    cout << "\nClient Menu:\n1. Deposit\n2. Withdraw\n3. Check Balance\n4. Transfer\n5. Display Info\n6. Logout\n";
}

bool ClientManager::clientOptions(Client* client) {
    int choice;
    cin >> choice;
    FileManager fm;
    vector<Client> clients = fm.getAllClients();

    switch (choice) {
    case 1: {
        double amt; cout << "Amount to deposit: "; cin >> amt;
        client->deposit(amt); cout << "Deposited successfully.\n";
        break;
    }
    case 2: {
        double amt; cout << "Amount to withdraw: "; cin >> amt;
        if (client->withdraw(amt)) cout << "Withdraw successful\n";
        else cout << "Insufficient balance\n";
        break;
    }
    case 3:
        client->checkBalance();
        break;
    case 4: {
        int rid; double amt;
        cout << "Enter recipient ID: "; cin >> rid;
        cout << "Amount to transfer: "; cin >> amt;
        Client* rec = nullptr;
        for (auto& c : clients) if (c.getId() == rid) { rec = &c; break; }
        if (rec) {
            if (client->transferTo(amt, *rec)) cout << "Transfer successful\n";
            else cout << "Insufficient balance\n";
        }
        else cout << "Recipient not found\n";
        break;
    }
    case 5:
        client->display();
        break;
    case 6:
        Screens::logout();
        return false;
    default:
        Screens::invalid(choice);
    }
    return true;
}
