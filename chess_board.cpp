#include <iostream>
using namespace std;


int main() {
    int n;
    char color;

    cin >> n >> color;
    if (n % 2 == 1) {
        cout << "Unable to generate the board because " << n  << " is odd" << endl;
        return 0;
    }
    bool is_white = color == 'B';
    
    for (int i = 0; i < n; ++i) {
        for (int j = 0; j < n; ++j) {
            if (is_white) cout << 'B';
            else cout << 'N';

            if (i != 0) is_white = !is_white;
        }
        cout << endl;
    }
    return 0;
}