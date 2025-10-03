#pragma once
#include "Admin.h"
#include "FileManager.h"
#include <iostream>
#include <vector>
using namespace std;

class AdminManager {
public:
    static Admin* login(int id, const string& password);
    static void printAdminMenu();
    static bool adminOptions(Admin* admin);
};
