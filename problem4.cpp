    #include <iostream>
    #include <string>
    #include <vector>
    using namespace std;

    void sum(const double* arr1,const double* arr2,double *sum,int size) {
        const double *ptr1 = arr1;
        const double *ptr2 = arr2;
        double *sum1 = sum;
        for (int i = 0; i < size; i++) {
            *(sum1+i) = *(ptr1+i) + *(ptr2+i);
        }
        for (int i = 0; i < size; i++) {
            cout << *(sum1+i) <<" ";
        }
    }

    int main() {
        int n; cin >> n;
        double a[n], b[n],c[n];
        for (int i = 0; i < n; i++) {cin >> a[i];}
        for (int i = 0; i < n; i++) {cin >> b[i];}
        sum(a,b,c,n);
    }