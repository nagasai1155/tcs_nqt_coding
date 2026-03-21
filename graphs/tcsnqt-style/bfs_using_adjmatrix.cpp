#include<bits/stdc++.h>
using namespace std;

//bfs traversal with adj matrix
int main(){
    int n,m;
    cin>>n>>m;
    vector<vector<int>> matrix(n+1,vector<int> (n+1,0));
    for(int i=0;i<m;i++){
        int u,v;
        cin>>u>>v;
        matrix[u][v]=1;
        matrix[v][u]=1;
    }

    vector<int> bfs;
    vector<int> vis(n+1,0);
    //if there are disconnected components for long loop
    for(int i=1;i<=n;i++){
        if(!vis[i]){
            queue<int> q;
            vis[i]=1;
            q.push(i);

            while(!q.empty()){
                int node=q.front();
                q.pop();

                bfs.push_back(node);
                for(int j=1;j<=n;j++){
                     if(matrix[node][j]==1 && vis[j]==0){
                        vis[j]=1;
                        q.push(j);
                     }
                }
            }
        }
    }
    for(int c:bfs){
        cout<<c<<",";
    }

}