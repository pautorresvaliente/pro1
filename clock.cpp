#include <iostream>
using namespace std;

struct Clock {
    int h;      // hours    (0<=h<24)
    int m;      // minutes   (0<=m<60)
    int s;      // seconds   (0<=s<60)
};

Clock midnight() {
    Clock midn = {0, 0, 0};
    return midn;
}

void increase(Clock& r) {
    r.s = (r.s + 1) % 60;
    if (r.s == 0) {
        r.m = (r.m + 1) % 60;
        if (r.m == 0) {
        r.h = (r.h + 1) % 24;
        }
    }
}

void print(const Clock& r) {
    if (r.h < 10) cout << "0";
    cout << r.h << ":";
    if (r.m < 10) cout << "0";
    cout << r.m << ":";
    if (r.s < 10) cout << "0";
    cout << r.s << endl;
}

int main() {
    Clock c = midnight();

    increase(c);
    print(c);
    increase(c);
    print(c);
    increase(c);
    print(c);
    print(c);
}
