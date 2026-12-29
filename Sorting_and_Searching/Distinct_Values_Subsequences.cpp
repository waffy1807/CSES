#include<bits/stdc++.h>
using namespace std;
long long const MOD = 1e9+7;
int main() {
    int n;
    cin >>n;
    vector<int>a(n);
    unordered_map<int,int>mp;
    for(auto &x: a){
        cin >> x;
        mp[x]++;
    }
    long long ans = 1;
    for(auto x: mp){
        ans = (ans*(x.second+1))%MOD;
    }
    
    cout << ans-1 << "\n";
    
}


