#include<bits/stdc++.h>
using namespace std;

vector<int> bfs(vector<vector<int>> &adj,int n,int m){
     vector<int> vis(n+1,0);
     vector<int> bfss;
     for(int i=1;i<=n;i++){
        if(!vis[i]){
            vis[i]=1;
            queue<int> q;
            q.push(i);
            while(!q.empty()){
                int node=q.front();
                q.pop();
                bfss.push_back(node);

                for(auto it:adj[node]){
                    if(!vis[it]){
                        vis[it]=1;
                        q.push(it);
                    }
                }
            }
        }
     }
     return bfss;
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

   vector<int> ans= bfs(adj,n,m);
   for(auto it:ans){
    cout<<it<<" ";
   }
}