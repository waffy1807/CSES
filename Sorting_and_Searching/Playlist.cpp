#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int>a(n);
    for(auto &x: a)cin >> x;
    
    int ans = 0;
    int i = 0;
    int j = 0;
    map<int,int>mp;
    while(j<n){
        if(mp.count(a[j]) && mp[a[j]] >= i){
            i = mp[a[j]]+1;
        }
        mp[a[j]]=j;
        ans = max(ans,j-i+1);
        j++;
    }


    cout << ans << endl;
    
}


