#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>> edges(n+1,vector<int>(n+1,0));
    
    //taking edges
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        edges[u][v]=1;
        edges[v][u]=1;
    }

    for(int i=1;i<=n;i++){
        for(int j=1;j<=n;j++){
            cout<<edges[i][j]<<" ";
        }
        cout<<endl;
    }
}