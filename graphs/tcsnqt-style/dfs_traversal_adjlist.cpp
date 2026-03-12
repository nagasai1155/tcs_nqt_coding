#include<bits/stdc++.h>
using namespace std;
void dfsTraversal(int node,vector<vector<int>> adj,vector<int> &dfs,vector<int> &vis){
    vis[node]=1;
    dfs.push_back(node);
    for(auto it:adj[node]){
        if(vis[it]==0){
            dfsTraversal(it,adj,dfs,vis);
        }
    }
}

vector<int> dfs(vector<vector<int>> adj,int n){
    vector<int> dfs;
    vector<int> vis(n+1,0);
    for(int i=1;i<=n;i++){
       if(vis[i]==0){
         dfsTraversal(i,adj,dfs,vis);
       }
    }
    return dfs;
}

int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>> adj(n+1);//1 based indexing

    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }

   vector<int> ans= dfs(adj,n);
   for(auto it:ans){
    cout<<it<<" ";
   }

}