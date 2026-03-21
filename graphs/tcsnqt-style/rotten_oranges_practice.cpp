#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>> mat(n,vector<int>(m,0));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>mat[i][j];
        }
    }
    //bfs
    vector<vector<int>> vis(n,vector<int> (m,0));
    int tm=0;
    queue<pair<pair<int,int>,int>> q;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(mat[i][j]==2){
                q.push({{i,j},0});
                vis[i][j]=2;
            }
        }
    }
    int drow[]={-1,0,1,0};
    int dcol[]={0,1,0,-1};
    while(!q.empty()){
        int r=q.front().first.first;
        int c=q.front().first.second;
        int t=q.front().second;
        q.pop();
        tm=max(tm,t);
        for(int i=0;i<4;i++){
            int nrow= r + drow[i];
            int ncol=c + dcol[i];
            if(nrow >=0 && nrow <n && ncol>=0 && ncol <m && mat[nrow][ncol]==1 && vis[nrow][ncol]!=2){
                   vis[nrow][ncol]=2;
                   q.push({{nrow,ncol},t+1});
            } 
        }
    }

    //check for the any fresh oranges
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(mat[i][j]==1 && vis[i][j] !=2){
                cout<<-1<<endl;
            }
        }
    }
    cout<<tm;

}