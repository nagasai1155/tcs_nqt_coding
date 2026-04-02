//we can solve this problem with 2 steps;
//1.find topo sort using dfs
//2.perform distance on each element form the stack
#include<bits/stdc++.h>
using namespace std;

void topoSort(int node,vector<vector<pair<int,int>>>& adj,vector<int> &vis,stack<int> &st){
    vis[node]=1;
    for(auto it:adj[node]){
        int v = it.first;
        int wt=it.second;
        if(vis[v]==0){
            topoSort(v,adj,vis,st);
        }
    }
    st.push(node);
}

int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<pair<int,int>>> adj(n);
    for(int i=0;i<m;i++){
        int u,v,wt;
        cin>>u>>v>>wt;
        adj[u].push_back({v,wt});
    }
    stack<int> st;
    vector<int> vis(n,0);
    for(int i=0;i<n;i++){
        if(vis[i]==0){
            topoSort(i,adj,vis,st);
        }
    }
    vector<int> dist(n,1e9);
    dist[0]=0;
    while(!st.empty()){
        int node= st.top();
        st.pop();
        for(auto it:adj[node]){
            int v=it.first;
            int wt=it.second;
            if(dist[node] + wt < dist[v]){
                dist[v] = dist[node]+wt;
            }
        }
        
        
    }
    //print distance
    cout<<"print shortest path";
    for(int i=0;i<n;i++){
        cout<<dist[i]<<" ";
    }
}