//linearing orderring of vertices such that if there is an edge between u and v . u appears before v
//and this topo sort only possible on the DAG (Directed acyclic graph) using dfs traversal

//tc:o(v+e) sc:o(n) + o(n) 
#include<bits/stdc++.h>
using namespace std;

void dfscall(int node,vector<vector<int>> & adj,vector<int> &vis,stack<int> &st){
    vis[node]=1;
    for(auto it:adj[node]){
        if(vis[it]==0){
           dfscall(it,adj,vis,st);
        }
    }
    st.push(node);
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

     vector<int> vis(n+1,0);
     stack<int> st;
     for(int i=0;i<n;i++){
        if(!vis[i]){
            dfscall(i,adj,vis,st);
        }
     }
     vector<int> ans;
     while(!st.empty()){
        ans.push_back(st.top());
        st.pop();
     }
     for(int num:ans){
        cout<<num<<" ";
     }


}