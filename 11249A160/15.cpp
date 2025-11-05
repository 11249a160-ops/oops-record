#include <iostream>
using namespace std;

class Student {
    float height;
public:
    void getData() { cout << "Enter height: "; cin >> height; }
    bool operator==(Student s) { return height == s.height; }
    bool operator>(Student s) { return height > s.height; }
};

int main() {
    Student s1, s2;
    s1.getData(); s2.getData();
    if (s1 == s2) cout << "Both have same height\n";
    else if (s1 > s2) cout << "Student 1 is taller\n";
    else cout << "Student 2 is taller\n";
    return 0;
}
