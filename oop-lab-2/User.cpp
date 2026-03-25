#include "User.h"
#include <iostream>

User::User() : User("Guest", 0) {}

User::User(string username, int age) : username(username), age(age) {}

User::User(string username) : User(username, 18) {}

User::~User() {
    cout << "User destroyed: " << username << endl;
}

void User::show() {
    cout << "User: " << username << ", Age: " << age << endl;
}