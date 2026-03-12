#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<pair<int,int>>> adj(n+1);//first=node second=wt
    for(int i=0;i<m;i++){
        int u,v,w;
        cin>>u>>v>>w;
        adj[u].push_back({v,w});
        adj[v].push_back({u,w});
    }
    for(int i=1;i<=n;i++){
        cout<<i<<"->";
        for(int j=0;j<adj[i].size();j++){
            cout<<"("<<adj[i][j].first<<","<<adj[i][j].second<<")";
        }
        cout<<endl;
    }
}