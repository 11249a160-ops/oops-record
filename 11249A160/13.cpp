#include <iostream>
using namespace std;

class Complex {
    float real, img;
public:
    void getData() { cout << "Enter real and imag: "; cin >> real >> img; }
    Complex operator+(Complex c) {
        Complex t;
        t.real = real + c.real;
        t.img = img + c.img;
        return t;
    }
    void display() { cout << real << " + " << img << "i\n"; }
};

int main() {
    Complex c1, c2, c3;
    c1.getData(); c2.getData();
    c3 = c1 + c2;
    c3.display();
    return 0;
}
