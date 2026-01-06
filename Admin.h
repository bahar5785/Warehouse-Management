#ifndef ADMIN_H
#define ADMIN_H

#include <iostream>
#include <fstream>
#include <string>
using namespace std;

class Admin {
public:
    // Function for admin login
    // Input: filename containing username and password
    // Output: true if login is successful, false otherwise
    static bool login(const string& filename) {
        string username, password;
        cout << "Enter username: ";
        cin >> username;
        cout << "Enter password: ";
        cin >> password;

        // Open the file that stores admin credentials
        ifstream file(filename);
        if (!file.is_open()) {
            cout << "Admin file not found!" << endl;
            return false;
        }

        string fileUser, filePass;
        file >> fileUser >> filePass;

        // Check if entered credentials match the file
        if (username == fileUser && password == filePass) {
            return true; // Login successful
        } else {
            return false; // Login failed
        }
    }
};

#endif

