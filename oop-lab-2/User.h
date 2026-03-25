
#include <string>
using namespace std;

class User {
private:
    string username;
    int age;

public:
    User();
    User(string username, int age);
    User(string username);
    ~User();

    void show();
};