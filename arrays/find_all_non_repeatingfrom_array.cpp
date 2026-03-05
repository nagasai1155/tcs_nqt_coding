#include<bits/stdc++.h>
using namespace std;

void print_non(vector<int>& arr){
    int n= arr.size();
    map<int,int> mpp;
    for(auto c:arr){
        mpp[c]++;

    }
    for(auto it:mpp){
        if(it.second ==1){
            cout<<it.first<<" ";
        }
    }
}

int main(){
    int n;
    cin>>n;

    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    print_non(arr);
}