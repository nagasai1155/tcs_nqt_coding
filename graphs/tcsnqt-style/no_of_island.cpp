#include<bits/stdc++.h>
using namespace std;

void bfs(int row, int col, vector<vector<char>> &grid, vector<vector<int>> &vis, int n, int m){
    
    queue<pair<int,int>> q;
    q.push({row,col});
    vis[row][col] = 1;

    int drow[] = {-1,0,1,0};
    int dcol[] = {0,1,0,-1};

    while(!q.empty()){
        auto it = q.front();
        q.pop();

        int r = it.first;
        int c = it.second;

        for(int i=0;i<4;i++){
            int nrow = r + drow[i];
            int ncol = c + dcol[i];

            if(nrow>=0 && nrow<n && ncol>=0 && ncol<m 
               && grid[nrow][ncol]=='1' && !vis[nrow][ncol]){
                
                vis[nrow][ncol] = 1;
                q.push({nrow,ncol});
            }
        }
    }
}

int main(){

    int n,m;
    cin>>n>>m;

    vector<vector<char>> grid(n,vector<char>(m));

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>grid[i][j];
        }
    }

    vector<vector<int>> vis(n,vector<int>(m,0));

    int count = 0;

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){

            if(!vis[i][j] && grid[i][j]=='1'){
                count++;
                bfs(i,j,grid,vis,n,m);
            }
        }
    }

    cout<<"Number of Islands: "<<count;
}