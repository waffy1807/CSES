#include<bits/stdc++.h>
using namespace std;
long long const MOD = 1e9+7;

int main() {
    int n;
    cin >> n;
    vector<int>a(n+1);
    
    a[0]=1;
    for(int i = 1; i <= n; i++){
        for(int j = 1; j <= 6; j++){
            if(i-j>=0)a[i]=(a[i]+a[i-j])%MOD;
        }
    }
    cout << a[n] << "\n";

    return 0;
}