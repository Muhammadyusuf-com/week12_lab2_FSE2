#include <iostream>
#include <string>
#include <vector>
using namespace std;

bool is_mirrored(const int *a, const int *b, int size) {
    const int *ptr_a = a;
    const int *ptr_b = b;
    bool result = true;
    for (int i = 0; i < size; i++) {
        if (*(ptr_a+i) != *(ptr_b+(size-i-1))) {result = false;}
    }
    return result;
}

int main() {
    int n; cin >> n;
    int a[n], b[n];
    for (int i = 0; i < n; i++) {cin >> a[i];}
    for (int i = 0; i < n; i++) {cin >> b[i];}
    if (is_mirrored(a, b, n)){cout <<"Mirrored" << endl;}
    else {cout <<"Unmirrored" << endl;}
}