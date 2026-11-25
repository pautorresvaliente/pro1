#include <iostream>
#include <vector>
#include <string>
using namespace std;


void print_false(const vector<bool>& v) {
    for (int i = 0; i < int(v.size()); ++i) {
        if (v[i]) cout << char(i + 'a') << endl;
    }
}

int main() {
    int n;
    cin >> n;
    vector<string> string_v(n);
    for (int i = 0; i < n; ++i) cin >> string_v[i];

    const int LENGTH_ALPHABET = 'z' - 'a' + 1;
    vector<bool> v(LENGTH_ALPHABET, true);

    int length = 0;
    int index_longer = 0;
    for (int i = 0; i < n; ++i) {
        int length_word = 0;
        for (char c : string_v[i]) {
            ++length_word;
            v[c - 'a'] = false;
        }
        if (length_word > length) {
            length = length_word;
            index_longer = i;
        }
    }
    cout << string_v[index_longer] << endl;
    print_false(v);
}