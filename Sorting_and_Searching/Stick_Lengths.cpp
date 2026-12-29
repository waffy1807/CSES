#include<bits/stdc++.h>
using namespace std;
int main() {
    int n;
    cin >> n;
    vector<int>a(n);
    for(auto &x : a)cin >> x;
    sort(a.begin(),a.end());
    long long sum = 0;
    if(n%2!=0){
        int x = a[n/2];
        for(int i = 0; i < n; i++){
            sum += abs(a[i]-x);
        }

    }else{
        int x1 = a[n/2];
        int x2 = a[n/2-1];
        long long sum1 = 0,sum2=0;
        for(int i = 0; i < n; i++){
            sum1 += abs(a[i]-x1);
            sum2 += abs(a[i]-x2);
        }
        sum = min(sum1,sum2);
    }
    
    cout << sum << "\n";
}