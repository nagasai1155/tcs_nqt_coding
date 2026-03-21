#include<bits/stdc++.h>
using namespace std;

void dfstraversal(int node,vector<vector<int>> &matrix,vector<int>&vis,vector<int>&dfs){
    vis[node]=1;
    int n = matrix.size()-1;
    dfs.push_back(node);
    for(int i=1;i<=n;i++){
        if(matrix[node][i]==1 && vis[i]==0){
            dfstraversal(i,matrix,vis,dfs);
        }
    }

}

int main(){
    int n,m;
    cin>>n>>m;

    vector<vector<int>> matrix(n+1,vector<int>(n+1,0));
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        matrix[u][v]=1;
        matrix[v][u]=1;
    }
    vector<int> dfs;
    vector<int>vis(n+1,0);
    for(int i=1;i<=n;i++){
        if(!vis[i]){
            dfstraversal(i,matrix,vis,dfs);
        }
    }
    for(int c:dfs){
        cout<<c<<",";
    }
}