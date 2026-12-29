#include<bits/stdc++.h>
using namespace std;
void dfs(int i, int j, vector<vector<char>>&grid, vector<vector<int>>&vis, int& flag) {
    vis[i][j] = 1;
    int di[] = {-1,0,1,0};
    int dj[] = {0,1,0,-1};
    for (int k = 0; k < 4; k++) {
        int ni = i + di[k];
        int nj = j + dj[k];
        if(ni >= 0 && ni < grid.size() && nj >= 0 && nj < grid[0].size() && grid[ni][nj] == '.' && vis[ni][nj] ==  0) {
            dfs(ni,nj,grid,vis,flag);
        } 
        else if (ni >= 0 && ni < grid.size() && nj >= 0 && nj < grid[0].size() && grid[ni][nj] == 'A' && vis[ni][nj] ==  0) {
            flag++;
            dfs(ni,nj,grid,vis,flag);
        }
        else if (ni >= 0 && ni < grid.size() && nj >= 0 && nj < grid[0].size() && grid[ni][nj] == 'B' && vis[ni][nj] ==  0) {
            flag++;
            dfs(ni,nj,grid,vis,flag);
        }
    }
}
int main () {
    int n,m;
    cin >> n >> m;
    vector<vector<char>>grid(n,vector<char>(m,'x'));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            cin >> grid[i][j];
        }
    }
    vector<vector<int>>vis(n,vector<int>(m,0));
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (grid[i][j] != '#' && vis[i][j] == 0) {
                int flag = 0;
                dfs(i,j,grid,vis,flag);
                if (flag == 1) {
                    cout << "NO\n";
                }
                else if (flag == 2) {
                    cout << "YES\n";
                }
            }
        }
    }
}