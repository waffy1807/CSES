#include<bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int>a(n);
    for(auto &x : a)cin >> x;
    int cnt = 1;
    sort(a.begin(),a.end());
    for(int i = 0; i < n-1; i++){
        if(a[i]!=a[i+1]){
            cnt++;
        }
    }
    cout << cnt << "\n";
}