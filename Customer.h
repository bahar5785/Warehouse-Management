#ifndef CUSTOMER_H
#define CUSTOMER_H

#include <iostream>
#include <string>
using namespace std;

class Customer {
private:
    int id;            // Unique customer ID
    string name;       // Customer name
    string phone;      // Customer phone number
    string email;      // Customer email address

public:
    // Constructor with default values
    Customer(int cid = 0, string cname = "", string cphone = "", string cemail = "") {
        id = cid;
        name = cname;
        phone = cphone;
        email = cemail;
    }

    // Set customer details
    void setCustomer(int cid, string cname, string cphone, string cemail) {
        id = cid;
        name = cname;
        phone = cphone;
        email = cemail;
    }

    // Display customer information
    void displayCustomer() const {
        cout << "Customer ID: " << id << endl;
        cout << "Name: " << name << endl;
        cout << "Phone: " << phone << endl;
        cout << "Email: " << email << endl;
    }

    // Getters for private attributes
    int getId() const { return id; }
    string getName() const { return name; }
    string getPhone() const { return phone; }
    string getEmail() const { return email; }
};

#endif
