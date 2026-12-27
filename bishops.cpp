#include <iostream>
#include <vector>
using namespace std;


typedef vector<vector<char>> Matrix;

int main() {
    int m, n;

    cin >> m >> n;

    Matrix matrix(m, vector<char>(n));

    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) cin >> matrix[i][j];
    }

    for (int i = 0; i < m; ++i) {
        for (int j = 0; j < n; ++j) {
                const int dx[] = {-1, 1, -1, 1};
                const int dy[] = {-1, -1, 1, 1};
                // const int max_x[] = {0, m - 1 - i, i, m - 1 - i};
                // const int max_y[] = {j, j, n - 1 - j, n - 1 - j};

            if (matrix[i][j] == 'X') {

                for (int k = 0; k < 4; ++k) {
                    int temp_x = i + dx[k], temp_y = j + dy[k];
                    bool found = false;

                    while (!found && temp_x >= 0 && temp_x < m && temp_y >= 0 && temp_y < n) {
                        if (matrix[temp_x][temp_y] == 'X') {
                            cout << "(" << i + 1 << "," << j + 1 << ")<->(" << temp_x + 1<< "," << temp_y + 1 << ")" << endl;
                            found = true;
                        }
                        temp_x += dx[k];
                        temp_y += dy[k];
                    }
                }
            } 
        }
    }
    return 0;
}
