#ifndef INVOICE_H
#define INVOICE_H

#include <iostream>
#include <string>
#include "Product.h"
#include "Customer.h"
using namespace std;

class Invoice {
private:
    int invoiceId;        // Unique invoice ID
    Customer customer;    // Customer associated with the invoice
    Product product;      // Product associated with the invoice
    int quantity;         // Quantity of product purchased
    double totalAmount;   // Total amount for the invoice

public:
    // Constructor with default values
    Invoice(int iid = 0, Customer c = Customer(), Product p = Product(), int q = 0) {
        invoiceId = iid;
        customer = c;
        product = p;
        quantity = q;
        totalAmount = product.getPrice() * quantity;
    }

    // Set invoice details
    void setInvoice(int iid, Customer c, Product p, int q) {
        invoiceId = iid;
        customer = c;
        product = p;
        quantity = q;
        totalAmount = product.getPrice() * quantity;
    }

    // Display invoice information
    void displayInvoice() const {
        cout << "Invoice ID: " << invoiceId << endl;
        cout << "Customer Information:" << endl;
        customer.displayCustomer();
        cout << "Product Information:" << endl;
        product.displayProduct();
        cout << "Quantity Purchased: " << quantity << endl;
        cout << "Total Amount: " << totalAmount << endl;
    }

    // Getters
    int getInvoiceId() const { return invoiceId; }
    Customer getCustomer() const { return customer; }
    Product getProduct() const { return product; }
    int getQuantity() const { return quantity; }
    double getTotalAmount() const { return totalAmount; }
};

#endif
