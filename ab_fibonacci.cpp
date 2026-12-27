#include <iostream>
#include <vector>
#include <string>
using namespace std;


int main() {
    vector<string> v(16);
    v[0] = "a", v[1] = "b";

    for (int i = 2; i < 16; ++i) {
        string s(v[i - 2].size() + v[i - 1].size(), ' ');
        v[i] = s;
        for (int j = 0; j < v[i - 2].size(); ++j) {
            v[i][j] = v[i - 2][j];
        }
        for (int j = 0; j < v[i - 1].size(); ++j) {
            v[i][j + v[i - 2].size()] = v[i - 1][j];
        }
    }

    string n;

    while (cin >> n) {
        bool found = false;
        for (int i = 0; !found && i < 16; ++i) {
            if (n == v[i]) {
                found = true;
                cout << n << " is the word number " << i + 1 << endl;
            }
        }
        if (!found) cout << n << " is not a Fibonacci word" << endl;
    }
    return 0;
}