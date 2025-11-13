#include <iostream>
#include <string>
#include <vector>
using namespace std;

void swap(int* arr1,int* arr2,int size) {
    int *ptr1 = arr1;
    int *ptr2 = arr2;
    for (int i = 0; i < size; i++) {
        int temp = *(ptr1+i);
        *(ptr1+i) = *(ptr2+i);
        *(ptr2+i) = temp;
    }
    for (int i = 0; i < size; i++) {
        cout << *(ptr1+i) << " ";
    }
    cout << endl;
    for (int i = 0; i < size; i++) {
        cout << *(ptr2+i) << " ";
    }
}

int main() {
    int n; cin >> n;
    int arr1[n], arr2[n];
    for (int i = 0; i < n; i++) {cin >>arr1[i];}
    for (int i = 0; i < n; i++) {cin >>arr2[i];}
    swap(arr1,arr2,n);

}