#include <iostream>
using namespace std;

class Student {
    string name;
    int roll;
    float marks;
public:
    void getData() {
        cout << "Enter name, roll, marks: ";
        cin >> name >> roll >> marks;
    }
    void display() {
        cout << name << "\t" << roll << "\t" << marks << endl;
    }
};

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;
    Student s[50];
    for (int i = 0; i < n; i++) s[i].getData();
    cout << "\nName\tRoll\tMarks\n";
    for (int i = 0; i < n; i++) s[i].display();
    return 0;
}
