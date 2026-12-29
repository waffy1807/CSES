#include<bits/stdc++.h>
using namespace std;

int main() {
    int x,n;
    cin >> x >>n;
    vector<int>a(n);
    for(auto &x: a)cin >> x;
    set<int>lights;
    lights.insert(0);
    lights.insert(x);
    multiset<int>s;
    s.insert(x);
    int ans = 0;
    for(int i = 0; i < n; i++){
        lights.insert(a[i]);
        auto it = lights.find(a[i]);
        auto l = prev(it);
        auto r = next(it);
        s.erase(s.find(*r-*l));
        s.insert(*it-*l);
        s.insert(*r-*it);

        cout << *s.rbegin() << " ";
    }
    cout << "\n";
    


    
}


