#include <iostream>
using namespace std;

class Employee {
    string name;
    float basic, hra, da, net;
public:
    void getData() {
        cout << "Enter name, basic, hra, da: ";
        cin >> name >> basic >> hra >> da;
    }
    void calculate() { net = basic + hra + da; }
    void display() {
        cout << name << "\t" << basic << "\t" << hra << "\t" << da << "\tNet: " << net << endl;
    }
};

int main() {
    Employee e;
    e.getData();
    e.calculate();
    e.display();
    return 0;
}
