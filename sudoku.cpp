#include <iostream>
#include <vector>


bool is_valid_sudoku(const std::vector<std::vector<int>>& v) {
    for (int i = 0; i < 9; ++i) {
        std::vector<bool> seen_horizontal(9, false);
        std::vector<bool> seen_vertical(9, false);
        for (int j = 0; j < 9; ++j) {
            if (seen_horizontal[v[i][j] - 1]) return false;
            else seen_horizontal[v[i][j] - 1] = true;
            if (seen_vertical[v[j][i] - 1]) return false;
            else seen_vertical[v[j][i] - 1] = true;
        }
    }

    for (int i = 0; i < 3; ++i) {
        for (int j = 0; j < 3; ++j) {

            std::vector<bool> seen_submatrix(9, false);
            for (int m = 0; m < 3; ++m) {
                for (int n = 0; n < 3; ++n) {
                    if (seen_submatrix[v[3 * i + m][3 * j + n] - 1]) return false;
                    else seen_submatrix[v[3 * i + m][3 * j + n] - 1] = true;
                }
            }
        }
    }
    return true;
}

int main() {
    int n;

    std::cin >> n;

    for (int i = 0; i < n; ++i) {
        std::vector<std::vector<int>> v(9, std::vector<int>(9));
        for (int i = 0; i < 9; ++i) {
            for (int j = 0; j < 9; ++j) std::cin >> v[i][j];
        }
        std::cout << (is_valid_sudoku(v) ? "yes" : "no") << std::endl;
    }
    return 0;
}