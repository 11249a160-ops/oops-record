#include <iostream>
using namespace std;

class Student {
    string name;
    int roll;
    float marks;
public:
    void getData() {
        cout << "Enter name: ";
        cin >> name;
        cout << "Enter roll: ";
        cin >> roll;
        cout << "Enter marks: ";
        cin >> marks;
    }
    void display() {
        cout << "\nName: " << name << "\nRoll: " << roll << "\nMarks: " << marks << endl;
    }
};

int main() {
    Student s;
    s.getData();
    s.display();
    return 0;
}
