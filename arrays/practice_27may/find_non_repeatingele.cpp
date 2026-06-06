#include<bits/stdc++.h>
using namespace std;

vector<int> findNon(vector<int> &arr){
    int n = arr.size();
    map<int,int> mpp;
    for(int num:arr){
        mpp[num]++;
    }
    vector<int> ans;
    for(int it:arr){
        if(mpp[it]==1){
         ans.push_back(it);
        }
    }
    return ans;
}

int main(){
    vector<int> arr={2,4,5,6,6,2};
   vector<int> ans= findNon(arr);
   for(int ele:ans){
    cout<<ele<<" ";
   }
}