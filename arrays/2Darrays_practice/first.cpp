#include<bits/stdc++.h>
using namespace std;
void print2d(vector<vector<int>> &arr,int n){
    int rows= arr.size();
    int cols=arr[0].size();
    cout<<"print all the pairs again: ";
    for(int i=0;i<rows;i++){
        for(int j=0;j<cols;j++){
            cout<<arr[i][j]<<" ";
        }
        cout<<endl;
    }

}

int main(){
    int n;
    cin>>n;
    vector<vector<int>> arr(n,vector<int>(2));//n rows and 2 cols
    for(int i=0;i<n;i++){
        cin>>arr[i][0] >> arr[i][1];
    }
    print2d(arr,n);
}