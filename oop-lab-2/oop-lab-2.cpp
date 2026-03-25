#include <iostream>
#include <string>
using namespace std;

// ==================== CLASS Product ====================
class Product {
private:
    string name;
    double price;

public:
    // Конструктор за замовчуванням
    Product() : Product("Unknown", 0.0) {}

    // Конструктор з параметрами
    Product(string name, double price) : name(name), price(price) {}

    // Перевантажений конструктор
    Product(string name) : Product(name, 0.0) {}

    // Деструктор
    ~Product() {
        cout << "Product destroyed: " << name << endl;
    }

    void show() {
        cout << "Product: " << name << ", Price: " << price << endl;
    }
};

// ==================== CLASS User ====================
class User {
private:
    string username;
    int age;

public:
    // Делегування
    User() : User("Guest", 0) {}

    User(string username, int age) : username(username), age(age) {}

    User(string username) : User(username, 18) {}

    ~User() {
        cout << "User destroyed: " << username << endl;
    }

    void show() {
        cout << "User: " << username << ", Age: " << age << endl;
    }
};

// ==================== CLASS Order ====================
class Order {
private:
    int id;
    double total;

public:
    // Конструктор за замовчуванням
    Order() : Order(0, 0.0) {}

    // Основний конструктор
    Order(int id, double total) : id(id), total(total) {}

    // Перевантажений
    Order(int id) : Order(id, 0.0) {}

    ~Order() {
        cout << "Order destroyed: " << id << endl;
    }

    void show() {
        cout << "Order ID: " << id << ", Total: " << total << endl;
    }
};

// ==================== MAIN ====================
int main() {
    Product p1("Laptop", 1500);
    Product p2("Phone");

    User u1("Ivan", 20);
    User u2;

    Order o1(1, 2000);
    Order o2(2);

    p1.show();
    p2.show();

    u1.show();
    u2.show();

    o1.show();
    o2.show();

    return 0;
}