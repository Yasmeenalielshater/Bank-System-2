#pragma once
#include "Employee.h"
#include "FileManager.h"
#include <iostream>
#include <vector>
using namespace std;

class EmployeeManager {
public:
    static Employee* login(int id, const string& password);
    static void printEmployeeMenu();
    static bool employeeOptions(Employee* employee);
};
