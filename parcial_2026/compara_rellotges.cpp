#include <iostream>
using namespace std;


struct Rellotge {
    int h, m, s, ms;
};

int menor_igual_major(int val_a, int val_b) {
    return val_b - val_a;
}

bool rellotge_menor_o_igual(const Rellotge& a, const Rellotge& b) {
    int comparacio = menor_igual_major(a.h, b.h);
    if (comparacio) return comparacio < 0;
    else {
        comparacio = menor_igual_major(a.m, b.m);
        if (comparacio) return comparacio < 0;
        else {
            comparacio = menor_igual_major(a.s, b.s);
            if (comparacio) return comparacio < 0;
            else return menor_igual_major(a.ms, b.ms) <= 0;
        }
    }
}

/**
* @pre `a` i `b` representen temps vàlids
* @post cert si `a` és menor o igual que `b`
*/
// bool rellotge_menor_o_igual(const Rellotge& a, const Rellotge& b) {
//     if (a.h == b.h) {
//         if (a.m == b.m) {
//             if (a.s == b.s) {
//                 return a.ms <= b.ms;
//             } else return a.s <= b.s;
//         } else return a.m <= b.m;
//     } else return a.h <= b.h;
// }

int main() {
    Rellotge a, b;
    int n;
    cin >> a.h >> a.m >> a.s >> a.ms >> n;

    for (int i = 0; i < n; ++i) {
        cin >> b.h >> b.m >> b.s >> b.ms;

        if (rellotge_menor_o_igual(a, b)) cout << "cert" << endl;
        else cout << "fals" << endl;
    }
    return 0;
}