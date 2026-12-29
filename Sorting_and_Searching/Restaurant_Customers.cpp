#include<bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<pair<int,int>>t;
    for(int i = 0; i < n; i++){
        int s,e;
        cin >> s >> e;
        t.push_back({s,0});
        t.push_back({e,1});
    }
    sort(t.begin(),t.end());
//    for(int i = 0; i < (int)t.size(); i++){
//     cout << t[i].first << " " << t[i].second << "\n";
//    }
    int ans = 0,curr = 0;
    for(int i = 0; i < (int)t.size(); i++){
        if(t[i].second==0){
            curr++;
        }
        else {
            curr--;
        }
        ans = max(ans,curr);
        //cout <<" i  is " << i <<"ans is " << ans << "\n";
    }
    cout << ans << "\n";
}