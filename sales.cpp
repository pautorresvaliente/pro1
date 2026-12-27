#include <iostream>
#include <vector>
#include <string>
using namespace std;

struct Product {
    string id;
    double price;
    int units;
};

struct GrossIncome {
    string id;
    double income;
};

GrossIncome calculateIncome(const Product& product) {
    GrossIncome output = {product.id, product.price * product.units};
    return output;
}

vector<GrossIncome> sortGrossIncomeProducts(const vector<Product>& products) {
    for (int i = 0; i < products.size(); ++i) {
        
    }
}

int main() {

    return 0;
}