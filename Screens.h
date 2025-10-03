#pragma once
#include <iostream>
using namespace std;

class Screens {
public:
    static void bankName() {
        cout << "\n================= My Bank =================\n";
    }
    static void welcome() {
        cout << "Welcome to the Bank System\n";
    }
    static void loginOptions() {
        cout << "Login as:\n1. Client\n2. Employee\n3. Admin\n";
    }
    static int loginAs() {
        int c;
        cin >> c;
        return c;
    }
    static void invalid(int c) {
        cout << "Invalid option: " << c << endl;
    }
    static void logout() {
        cout << "Logging out...\n";
    }
};
