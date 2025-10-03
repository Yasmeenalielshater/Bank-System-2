#pragma once
#include "Client.h"
#include "FileManager.h"
#include <iostream>
#include <vector>
using namespace std;

class ClientManager {
public:
    static Client* login(int id, const string& password);
    static void printClientMenu();
    static bool clientOptions(Client* client);
};
