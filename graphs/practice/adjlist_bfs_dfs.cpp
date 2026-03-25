#include<bits/stdc++.h>
using namespace std;

int bfs(vector<vector<int>> adj,int n,int m){

    queue<int> q;
    vector<int> bfss;
    int cnt=0;
    vector<int> vis(n+1,0);
     for(int i=1;i<=n;i++){
        if(vis[i]==0){
            vis[i]=1;
            q.push(i);
            cnt++;
            while(!q.empty()){
                int node=q.front();
                q.pop();
                bfss.push_back(node);
                for(auto it:adj[node]){
                    if(vis[it]==0){
                        vis[it]=1;
                        q.push(it);

                    }
                }
            }
        }
     }
     return cnt;
}


void dfstraversal(int node,vector<vector<int>> &adj,vector<int>&dfss,vector<int> &vis){
       vis[node]=1;
       dfss.push_back(node);
       for(auto it:adj[node]){
          if(vis[it]==0){
            dfstraversal(it,adj,dfss,vis);
          }
       }
}


vector<int> dfs(vector<vector<int>> adj,int n,int m){
    vector<int> dfss;
    vector<int>vis(n+1,0);
    for(int i=1;i<=n;i++){
        if(vis[i]==0){
            dfstraversal(i,adj,dfss,vis);
        }
    }
    return dfss;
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

vector<int> ans=dfs(adj,n,m);
    for(int num:ans){
        cout<<num<<" ";
    }
}