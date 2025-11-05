#include <iostream>
using namespace std;

class Time {
    int hr, min;
public:
    void getData() { cout << "Enter hour and minutes: "; cin >> hr >> min; }
    bool operator>(Time t) {
        if (hr > t.hr) return true;
        else if (hr == t.hr && min > t.min) return true;
        return false;
    }
};

int main() {
    Time t1, t2;
    t1.getData(); t2.getData();
    if (t1 > t2) cout << "Time1 is greater\n";
    else cout << "Time2 is greater\n";
    return 0;
}
