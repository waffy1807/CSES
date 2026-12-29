#include<bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<long long>a(n);
    for(auto &x : a)cin >> x;
    sort(a.begin(),a.end());
    long long i = 0,sum = 0;
    for(; i < n; i++){
        if(a[i] <= sum+1)sum+=a[i];
        else break;
    }
    cout << sum+1LL << "\n";
    
    
}
//nice idea