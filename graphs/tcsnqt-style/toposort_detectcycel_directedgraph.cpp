#include<bits/stdc++.h>
using namespace std;
//using bfs topo sort finding indegree and pushing into queue with o indeg and if cnt !=n there is an cycle

bool detect(vector<vector<int>>&adj,int n){

    vector<int> indeg(n+1,0);
    for(int i=1;i<=n;i++){
        for(auto it:adj[i]){
            indeg[it]++;
        }

    }
    queue<int> q;
    int cnt=0;
    for(int i=1;i<=n;i++){
        if(indeg[i]==0){
            q.push(i);
        }
    }
    while(!q.empty()){
        int node = q.front();
        q.pop();
        cnt++;
        for(auto it:adj[node]){
            indeg[it]--;
            if(indeg[it]==0) q.push(it);
        }
    }
    return cnt !=n;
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

    bool ans;
    for(int i=1;i<=n;i++){
        ans=detect(adj,n);
    }
    if(ans){
        cout<<"there is an cycle";
    }else{
        cout<<"there is no cycle";
    }
}