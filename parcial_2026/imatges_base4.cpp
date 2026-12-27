#include <iostream>
using namespace std;


/**
 * @pre un numero natural en decimal
 * @post un numero natural en base 4
 */
int dec_a_base4(int n) {
    if (n < 4) return n;
    return (n % 4) + 10 * dec_a_base4(n / 4);
}

/**
 * @pre un numero natural en base 4
 */
void pixels(int n) {
    const char VALOR[]  = {' ', '.', '|', '#'};

    while (n > 0) {
        cout << VALOR[n % 10];
        n /= 10;
    }
    cout << endl;
}

int main() {
    int n;
    while (cin >> n) {
        pixels(dec_a_base4(n));
    }
    return 0;
}