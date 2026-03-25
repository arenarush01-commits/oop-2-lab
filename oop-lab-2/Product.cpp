#include "Product.h"
#include <iostream>

Product::Product() : Product("Unknown", 0.0) {}

Product::Product(string name, double price) : name(name), price(price) {}

Product::Product(string name) : Product(name, 0.0) {}

Product::~Product() {
    cout << "Product destroyed: " << name << endl;
}

void Product::show() {
    cout << "Product: " << name << ", Price: " << price << endl;
}