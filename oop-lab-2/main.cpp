#include "Product.h"
#include "User.h"
#include "Order.h"

int main() {
    Product p1("Laptop", 1500);
    Product p2("Phone");

    User u1("Ivan", 20);
    User u2;

    p1.show();
    p2.show();

    u1.show();
    u2.show();

    return 0;
}