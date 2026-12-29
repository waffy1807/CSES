#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >>n;
    vector<int>a(n);
    for(auto &x: a)cin >> x;
    long long ans = 0;
    long long i = 0;
    map<int,int>mp;
    for(int j = 0; j < n; j++){
        if(mp.count(a[j]) && mp[a[j]] >= i){
            i = mp[a[j]]+1;
        }
        mp[a[j]]=j;
        ans += (j-i+1);
    }
    cout << ans << "\n";
    
}


