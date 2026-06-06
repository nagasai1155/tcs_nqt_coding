#include<bits/stdc++.h>
using namespace std;

vector<int> replaceArr(vector<int> &arr){
    int n = arr.size();
    vector<int> rank=arr;
    sort(rank.begin(),rank.end());
    unordered_map<int, int> mpp;
    int rankw=1; 
    for(int num:rank){
        if(mpp.find(num) == mpp.end()){
            mpp[num]=rankw;
            rankw++;
        }
    }
    vector<int> order;
    for(int num:arr){
        order.push_back(mpp[num]);
    }
    return order;

}

int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    vector<int> ans=replaceArr(arr);
    for(int ele:ans){
        cout<<ele<<" ";
    }
}