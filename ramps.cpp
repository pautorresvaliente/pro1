#include <iostream>
#include <vector>
using namespace std;

// Pre: V.size() >= 3
// Post: returns a boolean vector of the same size where true indicates a ramp at i
vector<bool> ramps_pos(const vector<int>& V) {
    int n = int(V.size());
    vector<bool> ramps(n, false);

    for (int i = 0; i < n - 2; ++i) {
        if ((V[i] > V[i + 1] && V[i + 1] > V[i + 2]) ||
            (V[i] < V[i + 1] && V[i + 1] < V[i + 2])) {
            ramps[i] = true;
        }
    }
    return ramps;
}

// Pre: B indicates ramp positions
// Post: returns the number of potentially conflictive pairs (i, j) with i < j
int pot_conflictive(const vector<bool>& B) {
    int n = int(B.size());
    int counter = 0;

    for (int i = 0; i < n; ++i) {
        if (B[i]) {
            if (i + 1 < n && B[i + 1]) ++counter;
            if (i + 2 < n && B[i + 2]) ++counter;
        }
    }
    return counter;
}

int main() {
    int n;
    while (cin >> n) {
        vector<int> v(n);
        for (int i = 0; i < n; ++i) cin >> v[i];

        vector<bool> ramps = ramps_pos(v);

        cout << "positions with a ramp:";
        for (int i = 0; i < n; ++i) {
            if (ramps[i]) cout << ' ' << i;
        }
        cout << endl;

        cout << "potentially conflictive: " << pot_conflictive(ramps) << endl;
        cout << "---" << endl;
    }
}