#include <iostream>
#include <fstream>
#include "SystemManager.h"

using namespace std;

// Constructor
SystemManager::SystemManager() {}

// ===============================
//      CUSTOMER FUNCTIONS
// ===============================

void SystemManager::addCustomer() {
    int id;
    string name, phone, email;

    cout << "Enter customer ID: ";
    cin >> id;
    cout << "Enter customer name: ";
    cin >> name;
    cout << "Enter phone number: ";
    cin >> phone;
    cout << "Enter email: ";
    cin >> email;

    Customer c(id, name, phone, email);
    customers.push_back(c);

    saveCustomersToFile();
    cout << "Customer added successfully!\n";
}

void SystemManager::saveCustomersToFile() {
    ofstream file("customers.txt");
    if (!file.is_open()) {
        cout << "Error opening customers.txt\n";
        return;
    }
    for (auto &c : customers) {
        file << c.getId() << " "
             << c.getName() << " "
             << c.getPhone() << " "
             << c.getEmail() << "\n";
    }
    file.close();
}

void SystemManager::loadCustomersFromFile() {
    ifstream file("customers.txt");
    if (!file.is_open()) {
        return;
    }
    int id;
    string name, phone, email;
    while (file >> id >> name >> phone >> email) {
        customers.push_back(Customer(id, name, phone, email));
    }
    file.close();
}

// ===============================
//      PRODUCT FUNCTIONS
// ===============================

void SystemManager::addProduct() {
    int id, quantity;
    string name;
    double price;

    cout << "Enter product ID: ";
    cin >> id;
    cout << "Enter product name: ";
    cin >> name;
    cout << "Enter product quantity: ";
    cin >> quantity;
    cout << "Enter product price: ";
    cin >> price;

    Product p(id, name, quantity, price);
    products.push_back(p);

    saveProductsToFile();
    cout << "Product added successfully!\n";
}

void SystemManager::saveProductsToFile() {
    ofstream file("products.txt");
    if (!file.is_open()) {
        cout << "Error opening products.txt\n";
        return;
    }
    for (auto &p : products) {
        file << p.getId() << " "
             << p.getName() << " "
             << p.getQuantity() << " "
             << p.getPrice() << "\n";
    }
    file.close();
}

void SystemManager::loadProductsFromFile() {
    ifstream file("products.txt");
    if (!file.is_open()) {
        return;
    }
    int id, quantity;
    string name;
    double price;
    while (file >> id >> name >> quantity >> price) {
        products.push_back(Product(id, name, quantity, price));
    }
    file.close();
}

// ===============================
//      INVOICE FUNCTIONS
// ===============================

void SystemManager::createInvoice() {
    if (customers.empty() || products.empty()) {
        cout << "No customers or products available. Please add them first.\n";
        return;
    }

    int customerIndex, productIndex, quantity;

    cout << "\n--- Customers ---\n";
    for (size_t i = 0; i < customers.size(); i++) {
        cout << i + 1 << ". ";
        customers[i].displayCustomer();
    }
    cout << "Select customer (number): ";
    cin >> customerIndex;

    cout << "\n--- Products ---\n";
    for (size_t i = 0; i < products.size(); i++) {
        cout << i + 1 << ". ";
        products[i].displayProduct();
    }
    cout << "Select product (number): ";
    cin >> productIndex;

    cout << "Enter quantity: ";
    cin >> quantity;

    int invoiceId = rand() % 10000 + 1;
    Invoice inv(invoiceId, customers[customerIndex - 1], products[productIndex - 1], quantity);

    invoices.push_back(inv);
    saveInvoicesToFile();

    cout << "\n--- Invoice Created ---\n";
    inv.displayInvoice();
}

void SystemManager::saveInvoicesToFile() {
    ofstream file("invoices.txt");
    if (!file.is_open()) {
        cout << "Error opening invoices.txt\n";
        return;
    }
    for (auto &inv : invoices) {
        file << inv.getId() << " "
             << inv.getCustomer().getId() << " "
             << inv.getProduct().getId() << " "
             << inv.getQuantity() << "\n";
    }
    file.close();
}

void SystemManager::loadInvoicesFromFile() {
    ifstream file("invoices.txt");
    if (!file.is_open()) {
        return;
    }
    int invoiceId, customerId, productId, quantity;
    while (file >> invoiceId >> customerId >> productId >> quantity) {
        Customer selectedCustomer;
        Product selectedProduct;

        for (auto &c : customers) {
            if (c.getId() == customerId) {
                selectedCustomer = c;
                break;
            }
        }
        for (auto &p : products) {
            if (p.getId() == productId) {
                selectedProduct = p;
                break;
            }
        }
        invoices.push_back(Invoice(invoiceId, selectedCustomer, selectedProduct, quantity));
    }
    file.close();
}

// ===============================
//      MAIN MENU
// ===============================

void SystemManager::run() {
    int choice;
    while (true) {
        cout << "\n===== Warehouse Management System =====\n";
        cout << "1. Add Customer\n";
        cout << "2. Add Product\n";
        cout << "3. Create Invoice\n";
        cout << "4. Exit\n";
        cout << "Enter your choice: ";
        cin >> choice;

        switch (choice) {
        case 1:
            addCustomer();
            break;
        case 2:
            addProduct();
            break;
        case 3:
            createInvoice();
            break;
        case 4:
            cout << "Exiting program...\n";
            return;
        default:
            cout << "Invalid choice. Try again.\n";
        }
    }
}
