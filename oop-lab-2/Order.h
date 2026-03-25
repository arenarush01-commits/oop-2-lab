#pragma once

class Order {
private:
    int id;
    double total;

public:
    // Конструктори
    Order();
    Order(int id, double total);
    Order(int id);

    // Деструктор
    ~Order();

    // Метод
    void show();
};