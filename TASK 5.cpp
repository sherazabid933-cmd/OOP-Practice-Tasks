#include <iostream>
#include <string>

using namespace std;

class Client {
private:
    string personalEmail;

    void personalDetail() {
        cout << "Name: " << name << endl;
        cout << "Client ID: " << clientId << endl;
        cout << "Address: " << contactAddress << endl;
        cout << "Email: " << personalEmail << endl;
    }

public:
    string name;
    int clientId;
    string contactAddress;

    Client(string n, int id, string addr, string email) {
        name = n;
        clientId = id;
        contactAddress = addr;
        personalEmail = email;
    }

    void showData() {
        personalDetail();
    }
};

int main() {
    Client myClient("Jane Smith", 5005, "789 Oak Avenue", "jane.s@email.com");
    myClient.showData();
    return 0;
}