#include <iostream>
using namespace std;

// Pre: x és més gran o igual que 0 i té 8 xifres com a màxim.
// Post: Retorna true si x és capicua.
//       Retorna false en cas contrari.
bool es_capicua(int x) {
    int capicua = x;
    int out = 0;
    while (capicua > 0) {
        out *= 10;
        out += capicua % 10;
        capicua /= 10;
    }
    return x == out;
}

int main() {
    int n, m, x, counter = 0;
    bool achieved = false;

    cin >> n >> m;
    while (cin >> x && !achieved) {
        if (es_capicua(x)) {
            int d = 1;
            while (x > 9) {
                ++d;
                x /= 10;
            }
            if (d == m) ++counter;
            else counter = 0;
            
            if (counter == n) achieved = true;
        } else counter = 0;
    }
    if (achieved) cout << "TRUE" << endl;
    else cout << "FALSE" << endl;
}