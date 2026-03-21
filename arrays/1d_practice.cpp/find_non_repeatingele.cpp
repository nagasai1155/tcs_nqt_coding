#include<bits/stdc++.h>
using namespace std;

int findNonRep(vector<int> &arr){
 
    int n = arr.size();
    unordered_map<int,int> mpp;
    for(int i=0;i<n;i++){
        mpp[arr[i]]++;
    }
    for(int i=0;i<n;i++){
        if(mpp[arr[i]]==1){
            return arr[i];
        }
    }
    return -1;
}

int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
   int res= findNonRep(arr);
   cout<<"non repeating:"<<res<<endl;
}