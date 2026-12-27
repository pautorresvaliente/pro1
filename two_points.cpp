#include <iostream>
#include <cmath>
using namespace std;

struct Point {
    double x, y;
};

double power(double x) {
    return x * x;
}

double dist(const Point& a, const Point& b) {
    return sqrt(power(a.x - b.x) + power(a.y - b.y));
};


int main() {
    return 0;
}