#include<bits/stdc++.h>
using namespace std;

bool bfs(int src,vector<vector<int>> &adj,vector<int> &vis,int n){
    vis[src]=1;
    queue<pair<int,int>> q;
    q.push({src,-1});
    while(!q.empty()){
        int adjnode=q.front().first;
        int parent=q.front().second;

        q.pop();

        for(auto it:adj[adjnode]){
            if(vis[it]==0){
                vis[it]=1;
                q.push({it,adjnode});
            }else if(parent != it) return true;
        }
    }
    return false;
}

bool detectcycle(vector<vector<int>> &adj,int n,int m){
    vector<int> vis(n+1,0);
    for(int i=1;i<=n;i++){
        if(vis[i]==0){
            if(bfs(i,adj,vis,n)==true) return true;
        }
    }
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
        adj[v].push_back(u);
    }

    bool ans=detectcycle(adj,n,m);
    if(ans){
        cout<<"there is an cycle";
    }else{
        cout<<"there is no cycle";
    }
}