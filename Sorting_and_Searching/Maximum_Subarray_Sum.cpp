#include<bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int>a(n);
    for(auto &x : a)cin >> x;
    long long sum = INT_MIN;
    // for(int  i = 0; i < n; i++){
    //      int curr = 0;
    //     for(int j = i ; j < n; j++){
    //         curr+=a[j];
    //         sum = max(sum,curr);
    //     }
    // }
    long long curr = 0;
    for(int i = 0; i < n; i++){
        curr+=a[i];
        sum = max(curr,sum);
        if(curr < 0)curr = 0;
    }
    cout << sum << endl;
    

}