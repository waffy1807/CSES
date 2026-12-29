#include<bits/stdc++.h>
using namespace std;
int main() {
    int n,x;
    cin >> n >> x;
    vector<int> p(n);
    for(int &x:p)cin >> x;
    sort(p.begin(),p.end());
    // int i = 0;
    // while(i < n){
    //     if(p[i]<=x/2)i++;
    //     else break;
    // }
    // cout << ((i+1)/2)+n-i << "\n";
    int i = 0, j = n-1;
    int ans = 0;
    while(i<=j){
        if(i!=j && p[i]+p[j] > x){
            ans++;
            j--;
        }
        else {
            ans++;
            i++;
            j--;
        }
    }
    cout << ans << "\n";
}