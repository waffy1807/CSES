#include<bits/stdc++.h>
using namespace std;
long long const MOD = 1e9+7;
int main() {
    long long n,k;
    cin >>n>>k;
    queue<int>child;
    for(int i  = 1; i <= n; i++){
        child.push(i);
    }
    int flg = 1%(k+1);
    while(!child.empty()){
        if(flg){
            child.push(child.front());
        }
        else{
            cout << child.front() << " ";
        }
        child.pop();
        flg = (flg+1)%(k+1);
    }
    cout << "\n";
    
}


