#include<bits/stdc++.h>
using namespace std;
#define ll long long 
int main() {
    ll n;
    cin >> n;
    set<ll>s;
    for(int i = 1; i <= n; i++)s.insert(i);
    for(int i = 0; i < n-1; i++){
        int x;
        cin >> x;
        s.erase(x);
    }
    cout << *s.begin() << endl;
    return 0;
}