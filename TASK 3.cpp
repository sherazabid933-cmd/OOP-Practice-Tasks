#include <iostream>
using namespace std;

class Job_Detail {
    string title, jobDescription;
    float salary;
    int id;
public:
    Job_Detail(string t, float s, int i, string jd) {
        title = t;
        salary = s;
        id = i;
        jobDescription = jd;
    }

    void display() {
        cout << title << " " << salary << " " << id << " " << jobDescription << endl;
    }
};

class Employee {
    string name, fatherName, contact, email;
    Job_Detail job;
public:
    Employee(string n, string f, string c, string e,
        string t, float s, int i, string jd)
        : job(t, s, i, jd) {
        name = n;
        fatherName = f;
        contact = c;
        email = e;
    }

    void display() {
        cout << name << " " << fatherName << " " << contact << " " << email << endl;
        job.display();
    }
};

int main() {
    Employee e("Ali", "Ahmed", "03001234567", "ali@gmail.com",
        "Manager", 80000, 101, "Handles team");

    e.display();
    return 0;
}