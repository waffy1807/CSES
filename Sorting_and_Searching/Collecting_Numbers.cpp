#include<bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int>a(n);
    vector<int>pos(n);
    for(int i = 0; i < n; i++){
        cin >> a[i];
        pos[i]=i;
    }
    sort(pos.begin(),pos.end(),[&](int i, int j){
        return a[i] < a[j];
    });
    int ans = 0;
    for(int i = 0; i < n-1; i++){
       if(pos[i]>pos[i+1])ans++;
    }
    ans++;
    cout << ans << "\n";
    
    
}