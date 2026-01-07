#ifndef INVOICE_H
#define INVOICE_H

#include "Customer.h"
#include "Product.h"
#include <iostream>
using namespace std;

class Invoice {
private:
    int id;
    Customer customer;
    Product product;
    int quantity;

public:
    Invoice(int iid = 0, Customer c = Customer(), Product p = Product(), int q = 0)
        : id(iid), customer(c), product(p), quantity(q) {}

    // Getter functions
    int getId() const { return id; }
    Customer getCustomer() const { return customer; }
    Product getProduct() const { return product; }
    int getQuantity() const { return quantity; }

    // Display function
    void displayInvoice() const {
        cout << "Invoice ID: " << id << endl;
        cout << "--- Customer ---" << endl;
        customer.displayCustomer();
        cout << "--- Product ---" << endl;
        product.displayProduct();
        cout << "Quantity: " << quantity << endl;
        cout << "Total Price: " << product.getPrice() * quantity << endl;
    }
};

#endif
