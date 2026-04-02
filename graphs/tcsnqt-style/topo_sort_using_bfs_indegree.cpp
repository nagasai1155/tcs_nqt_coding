#include<bits/stdc++.h>
using namespace std;
//again topo sort or kahn's algorithmn will possible only on the DAG'S
vector<int> topo(vector<vector<int>> & adj,int n)
{
    vector<int> indeg(n+1,0);
    for(int i=0;i<n;i++){
        for(auto it:adj[i]){
            indeg[it]++;
        }
    }
    queue<int> q;
    for(int i=0;i<n;i++){
        if(indeg[i]==0){
            q.push(i);
        }
    }
    vector<int> ans;
    while(!q.empty()){
        int node=q.front();
        q.pop();

        ans.push_back(node);
        for(auto it:adj[node]){
            indeg[it]--;
            if(indeg[it]==0){
                q.push(it);
            }
        }
    }
    return ans;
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
  vector<int> ans=  topo(adj,n);
  for(int num:ans){
    cout<<num<<" ";
  }
}