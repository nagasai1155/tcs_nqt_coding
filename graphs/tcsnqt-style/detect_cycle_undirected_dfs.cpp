#include<bits/stdc++.h>
using namespace std;

bool dfs(int node,int parent,vector<vector<int>>&adj,vector<int> &vis){
    vis[node]=1;
    for(auto neig:adj[node]){
        if(vis[neig]==0){
            vis[neig]=1;
            dfs(neig,node,adj,vis);
        }else if(neig !=parent) return true;
    }
    return false;
}

bool detectcycle(vector<vector<int>> &adj,int n,int m){
    vector<int> vis(n+1,0);
    for(int i=1;i<=n;i++)
    {
        if(vis[i]==0){
           if(dfs(i,-1,adj,vis)==true){
                return true;
           }
        }
    }
    return false;
}

int main(){
    int n,m;
    vector<vector<int>> adj(n+1);
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
        adj[v].push_back(u);
    }
   bool ans= detectcycle(adj,n,m);
   if(ans){
    cout<<"there is an cycle";
   }else{
    cout<<"there is no cycle";
   }
}