#include<bits/stdc++.h>
using namespace std;
void dfs (int i, int j, vector<vector<char>>& grid, vector<vector<int>>& vis) {
    vis[i][j]=1;
    int di[] = {-1,0,1,0};
    int dj[] = {0,1,0,-1};
    for (int k = 0; k < 4; k++) {
        int ni = i + di[k];
        int nj = j + dj[k];
        if(ni >= 0 && ni < grid.size() && nj >= 0 && nj < grid[0].size() && grid[ni][nj] == '.' && vis[ni][nj] == 0){
            dfs(ni,nj,grid,vis);
        }
    }

}
int main() {
    int n,m;
    cin >> n >> m;
    vector<vector<char>>grid(n,vector<char>(m,'x'));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> grid[i][j];
        }
    }
    vector<vector<int>>vis(n,vector<int>(m,0));
    long long int cnt = 0;
     for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (vis[i][j] == 0 && grid[i][j] == '.'){
                dfs(i,j,grid,vis);
                cnt++;
            }
        }
    }
    cout  <<  cnt << endl;
}