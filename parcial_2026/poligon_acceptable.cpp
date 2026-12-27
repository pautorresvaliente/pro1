#include <iostream>
using namespace std;


struct Point {
    int x, y;
};

int abs(int x) {
    if (x < 0) x = -1 * x;
    return x;
}

bool acceptable1(const Point& p1, const Point& p2) {
    return p1.x == p2.x || p1.y == p2.y || abs(p1.x - p2.x) == abs(p1.y - p2.y);
}

bool acceptable2(int x1, int x2, int y1, int y2) {
    return x1 - x2 <= 50 && y1 - y2 <= 50;
}

int main() {
    Point p1, p2, first;
    if (!(cin >> p1.x >> p1.y)) return 0;
    first = p1;
    int x_max = p1.x, x_min = p1.x, y_max = p1.y, y_min = p1.y;
    bool acceptable = true;
    // first.x = p1.x, first.y = p1.y;

    while (acceptable && cin >> p2.x >> p2.y) {
        acceptable = acceptable1(p1, p2);

        if (x_max < p2.x) x_max = p2.x;
        if (x_min > p2.x) x_min = p2.x;
        if (y_max < p2.y) y_max = p2.y;
        if (y_min > p2.y) y_min = p2.y;

        if (!(acceptable2(x_max, x_min, y_max, y_min))) acceptable = false;
        p1 = p2;

    }
    if (acceptable) acceptable = acceptable1(p1, first);

    if (acceptable && acceptable2(x_max, x_min, y_max, y_min)) cout << "si" << endl;
    else cout << "no" << endl;
    
    return 0;
}