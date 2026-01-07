#ifndef ADMIN_H
#define ADMIN_H

#include <string>
#include <iostream>
#include <fstream>
using namespace std;

class Admin {
public:
    static bool login(const string& filename) {
        string username, password;
        string fileUser, filePass;

        cout << "Enter username: ";
        cin >> username;
        cout << "Enter password: ";
        cin >> password;

        ifstream file(filename);
        if (!file.is_open()) {
            cout << "Error: cannot open " << filename << endl;
            return false;
        }

        file >> fileUser >> filePass;
        file.close();

        return (username == fileUser && password == filePass);
    }
};

#endif