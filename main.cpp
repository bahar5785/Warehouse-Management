#include "Admin.h"
#include "Customer.h"
#include "Invoice.h"
#include "Product.h"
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

  // Step 2: Create a product
  Product p1(101, "Laptop", 10, 1500.0);
  cout << "\n--- Product Information ---" << endl;
  p1.displayProduct();

  // Step 3: Create a customer
  Customer c1(1, "John Doe", "09123456789", "john@example.com");
  cout << "\n--- Customer Information ---" << endl;
  c1.displayCustomer();

  // Step 4: Create an invoice
  Invoice inv1(5001, c1, p1, 2);
  cout << "\n--- Invoice Information ---" << endl;
  inv1.displayInvoice();

  return 0;
}