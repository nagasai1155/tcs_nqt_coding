#include<bits/stdc++.h>
using namespace std;

bool detect(int node,vector<vector<int>> & adj,int n,vector<int>&vis,vector<int>&pathvis){
    
    vis[node]=1;
    pathvis[node]=1;
    for(auto it:adj[node]){
        if(!vis[it]){
            if(detect(it,adj,n,vis,pathvis)==true) return true;
        }else if(pathvis[it]){
            return true;
        }
    }
    //if there is no adjnodes
    pathvis[node]=0;
    return false;
   
}

int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>> adj(n+1);
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        adj[u].push_back(v);
    }
    vector<int>vis(n+1,0);
    vector<int> pathvis(n+1,0);
     bool ans;
   for(int i=1;i<=n;i++){
       if(!vis[i]){
       ans= detect(i,adj,n,vis,pathvis);
       }
   }
   if(ans){
    cout<<"there is an cycle";
   }else{
    cout<<"no cycle";
   }
}