#include <iostream>
#include <vector>
#include <string>
using namespace std;


// Pre: Two strings, s1 and s2 which is the one we want inside s1
// Post Returns true if s2 is inside s1, false otherwise
bool contains(string s1, string s2) {
    if (s1.size() < s2.size()) return false;

    for (int i = 0; i < s1.size() - s2.size() + 1; ++i) {
        int temp = i, j = 0;
        bool cond = true;
        while (j < s2.size() && cond) {
            if (s1[temp] == s2[j]) {
                ++temp;
                ++j;
            } else cond = false;
        }
        if (cond) return true;
    }
    return false;
}

int main() {
    int n;
    cin >> n;
    vector<string> v(n);
    for (int i = 0; i < n; ++i) cin >> v[i];

    for (int i = 0; i < n; ++i) {
        vector<string> infixes;

        for (int j = 0; j < n; ++j) {
            if (contains(v[i], v[j])) {
                infixes.push_back(v[j]);
            }
        }
        cout << v[i] << ':';
        for (string s : infixes) {
            cout << ' ' << s;
        }
        cout << endl;
    }

}