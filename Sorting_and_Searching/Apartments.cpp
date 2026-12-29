#include<bits/stdc++.h>
using namespace std;
int main() {
    int n,m,k;
    cin >> n >> m >> k;
    vector<int>a(n),b(m);
    for(auto &x : a)cin >> x;
    for(auto &x : b)cin >> x;
   sort(a.begin(),a.end());
   sort(b.begin(),b.end());
//    vector<int>taken(n);
//    for(int i = 0; i < m; i++){
//     for(int j = 0; j < n; j++){
//         if(!taken[j] && a[j]-k <= b[i] && a[j]+k >= b[i]){
//             taken[j]=1;
//             break;
//         }
//     }
//    }
   int ans = 0;
   //cout << "\n";
    int i = 0, j = 0;
    while(i < n && j < m){
        if(a[i]-k > b[j]){
            j++;
        }
        else if(a[i]+k < b[j]){
            i++;
        }
        else {
            ans++;
            i++;
            j++;
            
        }
    }
   cout << ans << " \n";
}