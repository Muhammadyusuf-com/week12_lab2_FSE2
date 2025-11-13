 #include<iostream>
#include"vector"

using namespace std;
int singleNum(vector<int>& vec) {
    int result = 0;
    for (int i = 0; i<vec.size(); i++) {
        result = result ^ vec[i];
    }
    return result;
}
int main() {
    vector<int>v;
    int t; cin >> t;
    while(t--){
        int num; cin >> num;
        v.push_back(num);}
    cout<<singleNum(v);
    return 0;
}