#include <iostream>
#include <vector>

using Matrix = std::vector<std::vector<int>>;

bool equal(const Matrix& v, int n) {
    for (int mat = 0; mat < n; ++mat) {
        std::vector<int> eq;
        for (int i = 0; i <= mat; ++i) {
            if (!eq.size()) eq.push_back(v[mat - i][i]);
            else {
                if (eq[0] != v[mat - i][i]) return false;
            }
        }
        eq.clear();
        for (int i = 0; i <= mat; ++i) {
            if (!eq.size()) eq.push_back(v[n - 1 - mat + i][n - 1 - i]);
            else {
                if (eq[0] != v[n - 1 - mat + i][n - 1 - i]) return false;
            }
        }
    }
    return true;
}

int main() {
    int m;

    std::cin >> m;

    for (int times = 0; times < m; ++times) {
        int n;
        std::cin >> n;
        Matrix v(n, std::vector<int>(n));
        for (int i = 0; i < n; ++i) {
            for (int j = 0; j < n; ++j) std::cin >> v[i][j];
        }

        std::cout << (equal(v, n) ? "yes" : "no") << std::endl;
    }
    return 0;
}