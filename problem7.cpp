#include <iostream>
using namespace std;

void power(double* n, const int* p) {
    double result = 1;
    for (int i = 0; i < *p; i++) {
        result *= *n;
    }
    *n = result;
}

int main() {
    double num;
    int pow;
    cout << "Enter a number: ";
    cin >> num;
    cout << "Enter power: ";
    cin >> pow;
    power(&num, &pow);
    cout << "Result: " << num << endl;
    return 0;
}
