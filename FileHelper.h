#pragma once
#include <fstream>
#include <iostream>
#include <string>
#include "Client.h"
#include "Employee.h"
#include "Admin.h"
using namespace std;

class FilesHelper {
public:
    static void saveLast(const string& fileName, int id);
    static int getLast(const string& fileName);
    static void saveClient(const Client& c);
    static void saveEmployee(const Employee& e);
    static void saveAdmin(const Admin& a);
};
