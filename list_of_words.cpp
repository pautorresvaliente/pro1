#include <iostream>
#include <string>
using namespace std;

int print_names(int position) {
    string name;
    if (!(cin >> name)) {
        return position;
    }
    ++position;
    int n = print_names(position);

    if (position > n / 2) {
        cout << name << '\n';
    }
    return n;
}

int main() {
    print_names(0);
    return 0;
}