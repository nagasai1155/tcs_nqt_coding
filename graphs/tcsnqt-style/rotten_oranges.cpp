#include<bits/stdc++.h>
using namespace std;
//rotten oranges using bfs traversal
int rotten(vector<vector<int>>&matrix){
    int n = matrix.size();
    int m=matrix[0].size();
    vector<vector<int>> vis(n+1,vector<int>(m+1,0));
                   //row,col, t
    queue<pair<pair<int,int>,int>> q;
    //push all rotten oranges into the queu
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(matrix[i][j]==2){
                q.push({{i,j},0});
                vis[i][j]=2;
            }
        }
    }
    int tm=0;
    int drow[]={-1,0,1,0};
    int dcol[]={0,1,0,-1};
    while(!q.empty()){
        int r=q.front().first.first;
        int c=q.front().first.second;
        int t=q.front().second;

        q.pop();
        tm=max(tm,t);
        for(int i=0;i<4;i++){
            int nrow= r +drow[i];
            int ncol=c + dcol[i];

            if(nrow >=0 && nrow<n && ncol >=0 && ncol<m && vis[nrow][ncol]!=2 && matrix[nrow][ncol]==1){
                vis[nrow][ncol]=2;
                q.push({{nrow,ncol},t+1});
            }


        }
    }
    //check for any fresh oranges left
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(matrix[i][j] ==1 && vis[i][j]!=2){
                return -1;
            }
        }
    }
    return tm;
}

int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>> matrix(n,vector<int>(m,0));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>matrix[i][j];
        }
    }
    cout<<rotten(matrix);
}