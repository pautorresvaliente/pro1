#include <iostream>
#include <vector>
#include <string>
using namespace std;


typedef vector<string> Row;
typedef vector<Row> Matrix;


int number_of_words(const Matrix& m, char c, int k) {
    int sum = 0;
    for (int i = 0; i < m.size(); ++i) {
        for (int j = 0; j < int(m[i].size()); ++j) {
            if (k <= int(m[i][j].size())) {
                if (c == m[i][j][k]) ++sum;
            } 
        }
    }
    return sum;
}

int main() {

}