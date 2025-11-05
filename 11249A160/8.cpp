#include <iostream>
using namespace std;

class Complex {
    float real, img;
public:
    void getData() { cout << "Enter real and imag: "; cin >> real >> img; }
    void display() { cout << real << " + " << img << "i\n"; }
    Complex add(Complex c) {
        Complex temp;
        temp.real = real + c.real;
        temp.img = img + c.img;
        return temp;
    }
};

int main() {
    Complex c1, c2, c3;
    c1.getData();
    c2.getData();
    c3 = c1.add(c2);
    c3.display();
    return 0;
}
