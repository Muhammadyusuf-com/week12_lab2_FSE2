#include <iostream>
#include <string>
#include <vector>
using namespace std;

bool is_in(const int*arr1,const int*arr2, int size1,int size2){
    const int *p1=arr1;
    const int *p2=arr2;
    bool flag=true;
    for (int i=0;i<size1;i++) {
        bool flag2=false;
        for (int j=0;j<size2;j++) {
            if (*(p1+i)==*(p2+j)) {flag2 = true;}
        }
        flag=flag2;
    }
    return flag;
}

int main() {
    int n1; cin >> n1;
    int arr1[n1]; for (int i=0;i<n1;i++) {cin >> arr1[i];}
    int n2; cin >> n2;
    int arr2[n2]; for (int i=0;i<n2;i++) {cin >> arr2[i];}
    if (is_in(arr1, arr2, n1, n2)) {cout << "True";}
    else {cout << "False";}
}