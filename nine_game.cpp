#include <iostream>
using namespace std;


int main() {
    int d1, d2, d3, d4;

    cin >> d1 >> d2 >> d3 >> d4;

    int p1 = d1 + d2, p2 = d3 + d4;

    if ((p1 < 9 && p2 < 9) || p1 == p2) cout << 0 << endl;
    else if (p1 < 9) cout << 2 << endl;
    else if (p2 < 9) cout << 1 << endl;
    else {
        if (p1 < p2) cout << 1 << endl;
        else cout << 2 << endl;
    }
    return 0;
}