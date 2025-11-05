#include <iostream>
using namespace std;

class Time {
    int hr, min;
public:
    void getData() {
        cout << "Enter hour and minutes: ";
        cin >> hr >> min;
    }
    void display() { cout << hr << " hr " << min << " min\n"; }
    void add(Time t1, Time t2) {
        min = t1.min + t2.min;
        hr = t1.hr + t2.hr + min / 60;
        min %= 60;
    }
};

int main() {
    Time t1, t2, t3;
    t1.getData();
    t2.getData();
    t3.add(t1, t2);
    cout << "Sum = ";
    t3.display();
    return 0;
}
