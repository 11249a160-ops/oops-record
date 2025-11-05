#include <iostream>
using namespace std;

class MyString {
    string str;
public:
    void getData() { cout << "Enter string: "; cin >> str; }
    MyString operator+(MyString s) {
        MyString temp;
        temp.str = str + s.str;
        return temp;
    }
    void display() { cout << "Result: " << str << endl; }
};

int main() {
    MyString s1, s2, s3;
    s1.getData();
    s2.getData();
    s3 = s1 + s2;
    s3.display();
    return 0;
}
