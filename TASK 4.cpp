#include <iostream>
using namespace std;

class Subject {
    string name;
public:
    Subject(string n) {
        name = n;
    }

    void display() {
        cout << name << endl;
    }
};

class Student {
    string studentName;
    Subject* sub;
public:
    Student(string n, Subject* s) {
        studentName = n;
        sub = s;
    }

    void display() {
        cout << studentName << " ";
        if (sub != NULL)
            sub->display();
        else
            cout << "No Subject" << endl;
    }
};

int main() {
    Subject* s = new Subject("OOP");

    Student st1("Ali", s);
    Student st2("Ahmed", s);

    st1.display();
    st2.display();

    delete s;
    s = NULL;

    st1.display();
    st2.display();

    return 0;
}