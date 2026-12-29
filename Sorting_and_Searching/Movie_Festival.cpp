#include<bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<pair<int,int>>t;
    for(int i = 0; i < n; i++){
        int s,e;
        cin >> s >> e;
        t.push_back({s,e});
    }
    sort(t.begin(),t.end(),[&](pair<int,int> a,pair<int,int> b){
        if(a.second != b.second)return a.second < b.second;
        else return a.first < b.first;
    });

    // for(int i = 0; i < n; i++){
    //     cout  << t[i].first << " " << t[i].second << "\n";
    // }
    int i = 1,ans = 1,end = t[0].second;
    while(i < n){
        if(t[i].first >= end){
            ans++;
            end = t[i].second;
        }
        i++;
    }
    cout << ans << "\n";
}
