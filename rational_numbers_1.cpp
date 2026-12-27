#include <cstdlib>
#include <iostream>
#include <numeric>
#include <string>

struct Rational {
    int num, den;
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
    return std::abs(a) * std::abs(b) / gcd(a, b);
}

Rational rational(int n, int d) {
    // if (d == 0) {
    //     throw std::invalid_argument("Denominator cannot be zero");
    // }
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

void read_rational(Rational& r, bool& end) {
    int n, d;
    if (std::cin >> n >> d) {
        r = rational(n, d);
        end = false;
    } else {
        end = true;
    }
}

void print_rational(const Rational& r) {
    if (r.den == 1) std::cout << r.num;
    else std::cout << r.num << "/" << r.den;
}

Rational sum(const Rational& a, const Rational& b) {
    int common_divisor = lcm(a.den, b.den);
    return rational(a.num * (common_divisor / a.den) + b.num * (common_divisor / b.den), common_divisor);
}

Rational substraction(const Rational& a, const Rational& b) {
    int common_divisor = lcm(a.den, b.den);
    return rational(a.num * (common_divisor / a.den) - b.num * (common_divisor / b.den), common_divisor);
}

Rational product(const Rational& a, const Rational& b) {
    return rational(a.num * b.num, a.den * b.den);
}

Rational division(const Rational& a, const Rational& b) {
    return rational(a.num * b.den, b.num * a.den);
}

void adds_one(Rational& r) {
    r = sum(r, {.num = 1, .den = 1});
}

int main() {
    Rational r;
    if (!(std::cin >> r.num >> r.den)) return 0;
    print_rational(rational(r.num, r.den));
    std::cout << std::endl;

    Rational r1;
    std::string op;
    while (std::cin >> op >> r1.num >> r1.den) {
        Rational output;
        if (op == "add") output = sum(r, r1);
        else if (op == "substract") output = substraction(r, r1);
        else if (op == "multiply") output = product(r, r1);
        else output = division(r, r1);
        
        print_rational(output);
        std::cout << std::endl;
        r = output;
    }
    return 0;
}