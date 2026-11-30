#include <iostream>
#include <vector>
#include <string>
using namespace std;

typedef vector<char> Row;
typedef vector<Row> Matrix;

bool compare(const vector<char>& b, const string& word) {
    for (int i = 0; i < int(b.size()); ++i) {
        if (word[i] != b[i] && word[i] != b[i] + ('a' - 'A')) {
            return false;
        }
    }
    return true;
}

void print_matrix(Matrix& matrix, int m, int n) {
    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
            if (j > 0) cout << ' ';
            cout << matrix[i][j];
        }
        cout << endl;
    }
}

void h_search(Matrix &matrix, const vector<string> &v, int x, int m, int n) {
    for (int i = 0; i < x; ++i) {
        int l = v[i].size();

        for (int j = 0; j < m; ++j) {
            for (int k = 0; k <= n - l; ++k) {
                vector<char> asc(l);

                for (int q = 0; q < l; ++q) {
                    asc[q] = matrix[j][k + q];
                }

                if (compare(asc, v[i])) {
                    for (int p = 0; p < l; ++p) {
                        if (matrix[j][k + p] >= 'a' && matrix[j][k + p] <= 'z') {
                            matrix[j][k + p] += 'A' - 'a';
                        }
                    }
                }
            }
        }
    }
}

void l_search(Matrix &matrix, const vector<string> &v, int x, int m, int n) {
    for (int i = 0; i < x; ++i) {
        int l = v[i].size();

        for (int j = 0; j <= m - l; ++j) {
            for (int k = 0; k < n; ++k) {
                vector<char> asc(l);

                for (int q = 0; q < l; ++q) {
                    asc[q] = matrix[j + q][k];
                }

                if (compare(asc, v[i])) {
                    for (int p = 0; p < l; ++p) {
                        if (matrix[j + p][k] >= 'a' && matrix[j + p][k] <= 'z') {
                            matrix[j + p][k] += 'A' - 'a';
                        }
                    }
                }
            }
        }
    }
}

void d_search(Matrix &matrix, const vector<string> &v, int x, int m, int n) {
    for (int i = 0; i < x; ++i) {
        int l = v[i].size();

        for (int j = 0; j <= m - l; ++j) {
            for (int k = 0; k <= n - l; ++k) {
                vector<char> asc(l);

                for (int p = 0; p < l; ++p) {
                    asc[p] = matrix[j + p][k + p];
                }

                if (compare(asc, v[i])) {
                    for (int p = 0; p < l; ++p) {
                        if (matrix[j + p][k + p] >= 'a' && matrix[j + p][k + p] <= 'z') {
                            matrix[j + p][k + p] += 'A' - 'a';
                        }
                    }
                }
            }
        }
    }
}

int main() {
    int x, m, n;
    bool first = true;

    while (cin >> x >> m >> n) {
        vector<string> v(x);
        for (int i = 0; i < x; ++i) {
            cin >> v[i];
        }

        Matrix matrix(m, vector<char>(n));

        for (int i = 0; i < m; ++i) {
            for (int j = 0; j < n; ++j) {
                cin >> matrix[i][j];
            }
        }

        h_search(matrix, v, x, m, n);
        l_search(matrix, v, x, m, n);
        d_search(matrix, v, x, m, n);

        if (not first) cout << endl;
        first = false;

        print_matrix(matrix, m, n);
    }
    return 0;
}