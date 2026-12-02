#include <iostream>
#include <vector>
using namespace std;

int main() {
    int m, n;
    while (cin >> m >> n) {
        vector<vector<int>> f(m, vector<int>(n));
        for (int i = 0; i < m; ++i)
            for (int j = 0; j < n; ++j)
                cin >> f[i][j];

        int count = 0;
        for (int i = 0; i < m; ++i)
            for (int j = 0; j < n; ++j)
                if (f[i][j] != 0 &&
                    (i == 0 || f[i-1][j] == 0) &&
                    (j == 0 || f[i][j-1] == 0))
                    ++count;

        cout << count << endl;
    }
}