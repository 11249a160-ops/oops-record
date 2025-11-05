#include <iostream>
using namespace std;

class ElectricityBill {
    string name;
    int units;
    float bill;
public:
    void getData() {
        cout << "Enter name and units: ";
        cin >> name >> units;
    }
    void calculateBill() {
        if (units <= 100) bill = units * 1.5;
        else if (units <= 200) bill = 100 * 1.5 + (units - 100) * 2.5;
        else bill = 100 * 1.5 + 100 * 2.5 + (units - 200) * 3.5;
    }
    void display() {
        cout << "\nName: " << name << "\nUnits: " << units << "\nBill: " << bill << endl;
    }
};

int main() {
    ElectricityBill e;
    e.getData();
    e.calculateBill();
    e.display();
    return 0;
}
