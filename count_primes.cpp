#include <iostream>
#include <vector>
using namespace std;


// Using primality test
bool is_prime(int n) {
    if (n < 2) return false;

    for (int i = 2; i * i <= n; ++i) {
        if (n % i == 0) return false;
    }
    return true;
}

int count_primes_v1(int n) {
    vector<int> primes_seen;

    int counter = 0, x = 2;
    while (x < n) {
        bool prime = true;
        for (int i = 0; prime && i < primes_seen.size(); ++i) {
            if (x % primes_seen[i] == 0) prime = false;
        }
        if (prime) {
            primes_seen.push_back(x);
            ++counter;
        }
        ++x;
    }
    return counter;
}

int count_primes_v2(int n) {
    // vector<int> v;

    // for (int i = 2; i <= n; ++i) v.push_back(i);

    // int i = 0;  // i is only a prime number
    // while (i < v.size()) {
    //     int temp = i + v[i];
    //     while (temp < v.size()) {
    //         // v.erase(v.begin() + temp);

    //         temp += v[i];
    //     }
    //     ++i;
    // }
    // return v.size();

    vector<bool> v(n + 1, true);
    v[0] = false, v[1] = false;

    for (int i = 2; i * i <= n; ++i) {
        if (v[i]) {
            for (int j = i * i; j <= n; j += i) {
                v[j] = false;
            }
        }
    }

    int counter = 0;
    for (int i = 0; i < n + 1; ++i) {
        counter += v[i];
    }
    return counter;
}

int main() {
    int n;

    cout << "How many primes are between 2 and n?" << endl;
    cin >> n;

    cout << "There are " << count_primes_v1(n) << " - " << count_primes_v2(n) << " primes." << endl;
    return 0;
}