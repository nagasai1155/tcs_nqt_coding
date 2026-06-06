#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }   
    map<int,int> mpp;
    for(int i=0;i<n;i++){
        mpp[arr[i]]++;
    }
    for(auto it:mpp){
        if(it.second>= 2 )
        cout<<it.first<<" "<<it.second<<endl;
        else 
        cout<<it.first<<" "<<it.second<<endl;
    
    }
}