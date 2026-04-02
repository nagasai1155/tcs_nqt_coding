#include<bits/stdc++.h>
using namespace std;

//finding shortest path in undirected graph with unit wt's; using plain bfs
vector<int> findshortespath(vector<vector<pair<int,int>>>&adj,int n,int src){
      
    vector<int> dist(n+1,1e9);
    dist[src]=0;
    queue<int> q;
    q.push(src);
    while(!q.empty()){
        int node=q.front();
        q.pop();
        for(auto it:adj[node]){
            int neig=it.first;
            if(dist[node] + 1 < dist[neig]){
                dist[neig]= 1+ dist[node];
                q.push(neig);
            }
        }
    }
    return dist;

}

int main(){
    int n,m,src;
    cin>>n>>m>>src;
    vector<vector<pair<int,int>>> adj(n+1);
    for(int i=0;i<m;i++){
        int u,v,wt;
        cin>>u>>v>>wt;
        adj[u].push_back({v,wt});
        adj[v].push_back({u,wt});
    }
    vector<int> ans=findshortespath(adj,n,src);
    for(int i=1;i<=n;i++){
       if(ans[i] != 1e9) cout<<ans[i]<<" ";
        else if(ans[i]==1e9) cout<<"inf";
    }
}