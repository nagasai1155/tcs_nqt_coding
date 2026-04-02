#include<bits/stdc++.h>
using namespace std;

// Dijkstra using min heap
vector<int> dijsktraalgo(vector<vector<pair<int,int>>>& adj, int n, int s){
    
    priority_queue<pair<int,int>, vector<pair<int,int>>, greater<pair<int,int>>> pq;
    
    vector<int> dist(n, 1e9);
    dist[s] = 0;
    
    pq.push({0, s});
    
    while(!pq.empty()){
        int dis = pq.top().first;
        int node = pq.top().second;
        pq.pop();
        
        for(auto it : adj[node]){
            int adjnode = it.first;
            int edgewt = it.second;
            
            if(dis + edgewt < dist[adjnode]){
                dist[adjnode] = dis + edgewt;
                pq.push({dist[adjnode], adjnode});
            }
        }
    }
    
    return dist;
}

int main(){
    int n, m;
    cin >> n >> m;
    
    // adjacency list
    vector<vector<pair<int,int>>> adj(n);
    
    // taking edges input
    // u v w  (edge from u to v with weight w)
    for(int i = 0; i < m; i++){
        int u, v, w;
        cin >> u >> v >> w;
        
        adj[u].push_back({v, w});
        // if undirected graph, also add:
        // adj[v].push_back({u, w});
    }
    
    int source;
    cin >> source;
    
    vector<int> dist = dijsktraalgo(adj, n, source);
    
    // print shortest distances
    for(int i = 0; i < n; i++){
        cout << dist[i] << " ";
    }
    
    return 0;
}