#ifndef SYSTEMMANAGER_H
#define SYSTEMMANAGER_H

#include <vector>
#include <string>
#include "Customer.h"
#include "Product.h"
#include "Invoice.h"

using namespace std;

class SystemManager {
private:
    vector<Customer> customers;   // List of all customers
    vector<Product> products;     // List of all products
    vector<Invoice> invoices;     // List of all invoices

public:
    SystemManager();

    // ===============================
    // Customer functions
    // ===============================
    void addCustomer();           
    void loadCustomersFromFile(); 
    void saveCustomersToFile();   

    // ===============================
    // Product functions
    // ===============================
    void addProduct();            
    void loadProductsFromFile();  
    void saveProductsToFile();    

    // ===============================
    // Invoice functions
    // ===============================
    void createInvoice();         
    void loadInvoicesFromFile();  
    void saveInvoicesToFile();    

    // ===============================
    // Main menu
    // ===============================
    void run();                   
};

#endif
