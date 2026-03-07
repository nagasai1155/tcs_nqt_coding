#include<bits/stdc++.h>
using namespace std;

//brute force 
bool searchIn(vector<vector<int>> &arr,int target){
    int n=arr.size();
    int m=arr[0].size();
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(arr[i][j]==target){
                return true;
                break;
            }
        }
    }

    return false;
}

//now using binary search
bool binarySearch(vector<vector<int>> &arr,int target){
    int n = arr.size();
    int m = arr[0].size();
    int low=n;
    int high= n*m-1;
    while(low<=high){
        int mid= low+(high-low)/2;

        int row=mid/m;
        int col= mid%m;

        if(arr[row][col]==target){
            return true;
        }else if(arr[row][col] <target){
            low = mid+1;
        }else{
            high = mid-1;
        }
    }
    return false;
}

int main(){
    int n,m,k;
    cin>>n>>m>>k;

    vector<vector<int>> arr(n,vector<int>(m));

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>arr[i][j];
        }
    }

    bool ans=binarySearch(arr,k);
    if(ans==true)cout<<"found"<<endl;
    else cout<<"not found"<<endl;

   // cout<<"priting 2darrays"<<endl;
    //printing
    // for(int i=0;i<n;i++){
    //     for(int j=0;j<m;j++){
    //         cout<<arr[i][j]<<" ";
    //     }
    //     cout<<endl;
    // }
}