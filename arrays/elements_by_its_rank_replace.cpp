#include<bits/stdc++.h>
using namespace std;

vector<int> replaceelementsByrank(vector<int> &arr){
    int n = arr.size();
    vector<int> rank= arr;//copy
    sort(rank.begin(),rank.end());
   unordered_map<int,int> mpp;
    int r=1;
    for(int num:rank){
        if(mpp.find(num) == mpp.end()){
             mpp[num]=r;
             r++;
        }

    }
    vector<int> res;
    for(int num:arr){
        res.push_back(mpp[num]);
    }
    return res;
}

vector<int> replaceranks(vector<int> &arr){
    int n = arr.size();
    vector<int> sortarr=arr;
    sort(sortarr.begin(),sortarr.end());
    int rank=1;
    unordered_map<int,int> mpp;
    for(int num:sortarr){
        if(mpp.find(num) == mpp.end()){
            //if(num) was not there in map
            mpp[num]=rank;
            rank++;
        }
    }
    vector<int> ranks;
    for(auto c:arr){
        ranks.push_back(mpp[c]);

    }
    return ranks;
}
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
   vector<int> ans= replaceranks(arr);
    for(int i=0;i<ans.size();i++){
         cout<<ans[i]<<" ";
    }
}