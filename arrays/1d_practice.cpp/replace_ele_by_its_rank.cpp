#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    vector<int> sortans=arr;
    sort(sortans.begin(),sortans.end());

    unordered_map<int,int> mpp;
    int rank=1;
    for(int i=0;i<n;i++){
        if(mpp.find(sortans[i])==mpp.end()){
              mpp[sortans[i]]=rank;
              rank++;
        }
    }
    vector<int> ranks;
    for(int c:arr){
        ranks.push_back(mpp[c]);
    }
    for(int as:ranks){
        cout<<as<<" ";
    }

}