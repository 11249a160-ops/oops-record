#include <iostream>
using namespace std;

inline int square(int x) { return x * x; }

int main() {
    int a;
    cout << "Enter number: ";
    cin >> a;
    cout << "Square = " << square(a);
    return 0;
}
