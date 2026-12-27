#include <iostream>
using namespace std;


struct Fraction {
    int num, den;   // always strictly positive
};

int gcd(int a, int b) {
    a = std::abs(a);
    b = std::abs(b);
    while (b != 0) {
        int rem = a % b;
        a = b;
        b = rem;
    }
    return a;
}

int lcm(int a, int b) {
    return a * b / gcd(a, b);
}

Fraction fr(int n, int d) {
    if (n == 0) {
        return {0, 1};
    }

    if (d < 0) {
        n = -n;
        d = -d;
    }

    int common_factor = gcd(n, d);
    return {n / common_factor, d / common_factor};
}

Fraction addition(const Fraction& x, const Fraction& y) {
    int common_divisor = lcm(x.den, y.den);
    return fr(x.num * (common_divisor / x.den) + y.num * (common_divisor / y.den), common_divisor);
}

int main() {
    Fraction f;
    char op;

    if (!(cin >> f.num >> op >> f.den)) return 0;
    f = fr(f.num, f.den);
    
    Fraction f1;
    while (cin >> op) {
        if (op == '=') {
            cout << f.num << '/' << f.den << endl;
            return 0;
        } else {
            cin >> f1.num >> op >> f1.den;

            f = addition(f, f1);
        }
    }
}