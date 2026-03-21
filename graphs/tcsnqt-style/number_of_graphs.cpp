#include <bits/stdc++.h>
using namespace std;

int main()
{
    int n, m;
    cin >> n >> m;
    vector<vector<int>> matrix(n + 1, vector<int>(n + 1, 0));

    for (int i = 0; i < m; i++)
    {
        int u, v;
        cin >> u >> v;
        matrix[u][v] = 1;
        matrix[v][u] = 1;
    }
    // using bfs traversal
    int prov = 0;
    vector<int> vis(n + 1, 0);
    for (int i = 1; i <= n; i++)
    {
        if (vis[i] == 0)
        {
              prov++;
            vis[i] = 1;
            queue<int> q;
            q.push(i);
          

            while (!q.empty())
            {

                int node = q.front();
                q.pop();

                for(int i=1;i<=n;i++){
                    if(matrix[node][i]==1 && vis[i]==0){
                        vis[i]=1;
                        q.push(i);
                    }
                }
            }
        }
    }
    cout<<"number of graphs:"<<prov<<endl;
}