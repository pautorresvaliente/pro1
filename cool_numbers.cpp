#include <iostream>

/**
 * @pre x > 0
 */
bool es_maco(int x) {
    if (x != 1 && x % 3 != 0 && x % 7 != 0) return false;

    int raiz = 0;
    for (int i = 1; i <= x / i; ++i) {
        if (i * i == x) {
            raiz = i;
            break;
        }
    }
    if (raiz == 0) return false; // no es cuadrado perfecto

    while (raiz % 3 == 0) raiz /= 3;
    while (raiz % 7 == 0) raiz /= 7;
    return raiz == 1;
}

int main() {
    int n;
    while (std::cin >> n) {
        bool maco = es_maco(n);

        std::cout << n << " es " << (maco ? "maco" : "lleig") << std::endl;
    }
    return 0;
}