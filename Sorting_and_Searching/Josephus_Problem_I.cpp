#include<bits/stdc++.h>
using namespace std;
long long const MOD = 1e9+7;
int main() {
    int n;
    cin >>n;
    queue<int>child;
    for(int i  = 1; i <= n; i++){
        child.push(i);
    }
    int flg = 0;
    while(!child.empty()){
        if(!flg){
            child.push(child.front());
        }
        else{
            cout << child.front() << " ";
        }
        child.pop();
        flg = (flg+1)%2;
    }
    cout << "\n";
    
}


