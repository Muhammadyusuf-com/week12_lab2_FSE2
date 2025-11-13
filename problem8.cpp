#include <iostream>
#include <string>
#include <vector>
#include <cmath>
using namespace std;

vector<int>addOne(vector<int>&v) {

    v[v.size()-1] += 1;
    return v;
}

int main() {
    vector<int>v1 = {1,2,3};
    vector<int>v = addOne(v1);
    int num = 0;
    for (int i = v.size()-1;  i >=0; i--) {
        num = num + v[v.size()-1-i]* pow(10, i);
    }
    cout << num << endl;
}