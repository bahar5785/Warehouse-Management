#ifndef PRODUCT_H
#define PRODUCT_H

#include <iostream>
#include <string>
using namespace std;

class Product {
private:
    int id;          // Unique product ID
    string name;     // Product name
    int quantity;    // Quantity available in stock
    double price;    // Price per unit

public:
    // Constructor with default values
    Product(int pid = 0, string pname = "", int pquantity = 0, double pprice = 0.0) {
        id = pid;
        name = pname;
        quantity = pquantity;
        price = pprice;
    }

    // Set product details
    void setProduct(int pid, string pname, int pquantity, double pprice) {
        id = pid;
        name = pname;
        quantity = pquantity;
        price = pprice;
    }

    // Display product information
    void displayProduct() const {
        cout << "Product ID: " << id << endl;
        cout << "Product Name: " << name << endl;
        cout << "Quantity in Stock: " << quantity << endl;
        cout << "Price: " << price << endl;
    }

    // Getters for private attributes
    int getId() const { return id; }          
    string getName() const { return name; }   
    int getQuantity() const { return quantity; } 
    double getPrice() const { return price; } 

    // Update product quantity
    void updateQuantity(int newQuantity) {
        quantity = newQuantity;
    }
};

#endif
