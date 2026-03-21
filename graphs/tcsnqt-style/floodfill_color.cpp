#include<bits/stdc++.h>
using namespace std;

int main(){

    int n,m;
    cin>>n>>m;

    vector<vector<int>> mat(n,vector<int>(m));
    int sr,sc,color;
    cin>>sr>>sc>>color;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>mat[i][j];
        }
    }

    

    int start = mat[sr][sc];

    if(start == color){
        cout<<"cannot do";
        return 0;
    }

    vector<vector<int>> vis(n,vector<int>(m,0));

    queue<pair<int,int>> q;
    q.push({sr,sc});

    vis[sr][sc] = 1;
    mat[sr][sc] = color;

    int drow[] = {-1,0,1,0};
    int dcol[] = {0,1,0,-1};

    while(!q.empty()){

        auto it = q.front();
        q.pop();

        int r = it.first;
        int c = it.second;

        for(int i=0;i<4;i++){

            int nrow = r + drow[i];
            int ncol = c + dcol[i];

            if(nrow>=0 && nrow<n && ncol>=0 && ncol<m && mat[nrow][ncol]==start && !vis[nrow][ncol]){

                vis[nrow][ncol] = 1;
                mat[nrow][ncol] = color;

                q.push({nrow,ncol});
            }
        }
    }

    cout<<"Final Grid:\n";

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cout<<mat[i][j]<<" ";
        }
        cout<<endl;
    }
}