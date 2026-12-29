#include<bits/stdc++.h>
using namespace std;

int main() {
    int n;
    cin >> n;
    vector<int>a(n);
    for(auto &x: a)cin >> x;

    // vector<int>pos(n);
    // for(int i = 0; i< n; i++){
    //     pos[i]=i;
    // }
    // sort(pos.begin(),pos.end(),[&](int i,int j){
    //     return a[i] < a[j];
    // });
    // int ans=1;
    // for(int i = 1; i < n; i++){
    //     if(pos[i-1] < pos[i])ans++;
    // }
    // cout << ans << "\n";
    multiset<int>st;
    for(int i = 0; i < n; i++){
        if(st.upper_bound(a[i]) == st.end()){
            st.insert(a[i]);
        }else {
            auto it = st.upper_bound(a[i]);
            st.erase(it);
            st.insert(a[i]);
        }
    }
    cout << (int)st.size() << "\n";

    
}


