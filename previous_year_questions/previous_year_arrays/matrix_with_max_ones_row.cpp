//give m*n matrix with row s and columsn and consists of 0 and 1's find the row with max 1's
#include<bits/stdc++.h>
using namespace std;

int main(){
   int n,m;
   cin>>n>>m;
   vector<vector<int>> arr(n,vector<int>(m));
   for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        cin>>arr[i][j];
    }
   }

   int maxones=-1;
   int row=-1;
   for(int i=0;i<n;i++){
    int cnt=0;
    for(int j=0;j<m;j++){
        if(arr[i][j]==1){
            cnt++;
        }
    }
    if(cnt > maxones){
        maxones=cnt;
        row =i+1;
    }
   }
   if(maxones==0 || row==-1){
    cout<<-1<<endl;
   }else{
    cout<<row<<endl;
   }
}