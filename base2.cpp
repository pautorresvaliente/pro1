#include <iostream>

using namespace std;

void imprimir_base_menos2(int n) {
    int r = n % -2;
    int q = n / -2;
    if (r < 0) {
        r += 2;
        q += 1;
    }

    if (q != 0) {
        imprimir_base_menos2(q);
    }
    cout << r;
}

int main() {
    int n;
    while (cin >> n) {
        cout << n << ": ";
        imprimir_base_menos2(n);
        cout << '\n';
    }
    return 0;
}