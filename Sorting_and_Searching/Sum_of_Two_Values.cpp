#include<bits/stdc++.h>
using namespace std;
int main() {
    int n,x;
    cin >> n >> x;
    vector<pair<int,int>>a;
    for(int i = 1; i <=n; i++){
        int x;
        cin  >> x;
        a.push_back({x,i});
    }
    sort(a.begin(),a.end());
    int i = 0, j =n-1;
    while(i < j){
        int curr = a[i].first+a[j].first;
        //cout << "first is " << a[i].first << "second is " << a[j].first  << "\n";
        if(curr == x){
            cout << a[i].second << " " << a[j].second << "\n";
            return 0;
        }else if(curr < x)i++;
        else j--;
    }
    cout << "IMPOSSIBLE\n"; 

}