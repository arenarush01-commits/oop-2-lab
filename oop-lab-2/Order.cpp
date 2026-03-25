#include "Order.h"
#include <iostream>
using namespace std;

// Делегування конструктора
Order::Order() : Order(0, 0.0) {}

Order::Order(int id, double total) : id(id), total(total) {}

Order::Order(int id) : Order(id, 0.0) {}

Order::~Order() {
    cout << "Order destroyed: " << id << endl;
}

void Order::show() {
    cout << "Order ID: " << id << ", Total: " << total << endl;
}