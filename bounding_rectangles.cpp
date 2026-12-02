#include <iostream>
#include <vector>
using namespace std;

typedef vector<char> Fila;
typedef vector<Fila> Rectangle;

void dimensions_minimes(char c, const Rectangle& r, int& fils, int& cols) {
    int m = r.size(), n = r[0].size();
    int imin = m, imax = -1, jmin = n, jmax = -1;

    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            if (r[i][j] == c) {
                if (i < imin) imin = i;
                if (i > imax) imax = i;
                if (j < jmin) jmin = j;
                if (j > jmax) jmax = j;
            }
        }
    }

    fils = imax - imin + 1;
    cols = jmax - jmin + 1;
}

int main() {
    int fils, cols;
    cin >> fils >> cols;
    Rectangle r(fils, Fila(cols));
    for (int i = 0; i < fils; ++i)
        for (int j = 0; j < cols; ++j) cin >> r[i][j];
    char c;
    cin >> c;
    dimensions_minimes(c, r, fils, cols);
    cout << "Columnes: " << cols << ". Files: " << fils << endl;
}