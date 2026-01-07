#include "Admin.h"
#include "SystemManager.h"
#include <iostream>
using namespace std;

int main() {
    // Step 1: Admin login
    cout << "=== Warehouse Management System ===" << endl;
    if (!Admin::login("admin.txt")) {
        cout << "Login failed. Exiting program..." << endl;
        return 0;
    }
    cout << "Login successful!" << endl;

    // Step 2: Create SystemManager object
    SystemManager system;

    // Step 3: Load saved data
    system.loadCustomersFromFile();  // Load saved customers
    system.loadProductsFromFile();   // Load saved products
    system.loadInvoicesFromFile();   // Load saved invoices

    // Step 4: Run main menu
    system.run();

    return 0;
}
