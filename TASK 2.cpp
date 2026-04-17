#include <iostream>
using namespace std;

class Transaction {
    int day;
    string type;
    float amount;
public:
    Transaction(int d, string t, float a) {
        day = d;
        type = t;
        amount = a;
    }

    void display() {
        cout << day << " " << type << " " << amount << endl;
    }
};

class Client {
    string name, contact, email;
    Transaction t;
public:
    Client(string n, string c, string e, int d, string ty, float a)
        : t(d, ty, a) {
        name = n;
        contact = c;
        email = e;
    }

    void display() {
        cout << name << " " << contact << " " << email << endl;
        t.display();
    }
};

class Car {
    string carName;
    Client* owner;
public:
    Car(string cn, Client* o) {
        carName = cn;
        owner = o;
    }

    void display() {
        cout << carName << endl;
        owner->display();
    }
};

int main() {
    Client c("Ali", "03001234567", "ali@gmail.com", 15, "Buy", 2500000);

    Car car1("Civic", &c);

    car1.display();

    return 0;
}