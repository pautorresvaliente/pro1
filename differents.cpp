#include <iostream>
#include <vector>
using namespace std;


// Pre: Vector and a value
// Post: Returns true if the value is already in the vector
//       false otherwise
bool seen_num(vector<int> v, int num) {
    for (auto i = v.begin(); i != v.end(); ++i) {
        if (*i == num) return true;
    }
    return false;
}

// Pre: Vector
// Post: Amount of different values in the vector
int diff_nums(vector<int> v) {
    vector<int> seen;
    int counter = 0;

    for (int x : v) {
        if (!seen_num(seen, x)) {
            ++counter;
            seen.push_back(x);
        }
    }
    return counter;
}

int main() {
    int n;
    while (cin >> n) {
        vector<int> v(n);

        for (int i = 0; i < n; ++i) cin >> v[i];

        cout << diff_nums(v) << endl;
    }
    return 0;
}