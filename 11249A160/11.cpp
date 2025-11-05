#include <iostream>
using namespace std;

class Number {
    int x;
public:
    void getData() { cout << "Enter number: "; cin >> x; }
    void display() { cout << "x = " << x << endl; }
    void operator-() { x = -x; }
};

int main() {
    Number n;
    n.getData();
    -n;
    n.display();
    return 0;
}
