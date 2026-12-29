#include<bits/stdc++.h>
using namespace std;
vector<int>pos;
int n;
int contribution(int x){
    if(x >= 1 && x < n && pos[x] < pos[x-1])return 1;
    return 0;
}

int main() {
    int m;
    cin >> n >> m;
    vector<int>a(n);
    for(auto &x: a)cin >> x;
    
    for(int i = 0; i < n; i++){
        pos.push_back(i);
    }
    sort(pos.begin(),pos.end(),[&](int i, int j){
        return a[i] < a[j];
    });
    int ans = 1;
        for(int i = 0; i < n-1; i++){
            if(pos[i]>pos[i+1])ans++;
        }
    while(m--){
        int i,j;
        cin >> i >> j;

        int u = a[i-1];
        int v = a[j-1];
        
        set<int> affected = {u-1,u,v-1,v};

        for(auto x : affected)ans -= contribution(x);
        swap(pos[a[i-1]-1],pos[a[j-1]-1]);
        swap(a[i-1],a[j-1]);
        for(auto x : affected)ans += contribution(x);
        
        cout << ans << "\n";
    }
    
    
}


