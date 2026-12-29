#include<bits/stdc++.h>
using namespace std;
int main() {
    int n,m;
    cin >> n >> m;
    // vector<int> h(n),t(m);
    // for(int &x:h)cin >> x;
    // for(int &x:t)cin >> x;
    // sort(h.begin(),h.end());
    // for(int j = 0; j < m; j++){
    //     auto k = upper_bound(h.begin(),h.end(),t[j]);
    //     // for(int b = n/2; b >= 1 ; b/=2){
    //     //     while(k+b < n && h[k+b] <= t[j])k+=b;
    //     // }
    //     k--;

    //     if(k >= h.begin() && k < h.end()){
    //         cout << h[k-h.begin()] << "\n";
    //         h.erase(k);
    //     }
    //     else{
    //         cout << -1 << "\n";
    //     }
    // }
    
    multiset<int> h;
    for(int i = 0; i < n; i++){
        int x; cin >> x;
        h.insert(x);
    }
    vector<int> t(m);
    for(auto &x:t)cin >> x;
    for(int i = 0; i < m; i++){
        auto it = h.upper_bound(t[i]);
        if(it == h.begin()){
            cout << -1 << "\n";
        }
        else {
            it--;
            cout << *it << "\n";
            h.erase(it);
        }
    }


}