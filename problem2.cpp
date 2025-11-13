#include <iostream>
#include <string>
#include <vector>
using namespace std;

int evenCount(const int *a, int size) {
    const int *ptr = a;
    int count = 0;
    for (int i = 0; i < size; i++) {
        if (*(ptr+i)%2 == 0) {
            count++;
        }
    }
    return count;
}

int main() {
    int n; cin >> n;
    int arr[n]; for (int i = 0; i < n; i++) cin >> arr[i];
    cout << "Number of even numbers: " << evenCount(arr, n) << endl;
}