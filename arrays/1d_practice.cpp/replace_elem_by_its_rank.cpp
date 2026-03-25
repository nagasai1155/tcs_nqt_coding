#include<bits/stdc++.h>
using namespace std;

vector<int> replaceRank(vector<int> &arr){
    int n = arr.size();
    vector<int> sortarr=arr;
    sort(arr.begin(),arr.end());
    unordered_map<int,int>mpp;
    int rank=1;
    for(int i=0;i<n;i++){
        if(mpp.find(sortarr[i]) == mpp.end()){
        mpp[sortarr[i]]=rank;
        rank++;
        }
    }
    vector<int> ranks;
    for(int num:arr){
        ranks.push_back(mpp[num]);
    }
    return ranks;
}

int main(){
    //if array size was not given
    string str;
    getline(cin,str);
    vector<int> ans;
    stringstream ss(str);
    string num;
    while(getline(ss,num,' ')){
        ans.push_back(stoi(num));
    }
  vector<int> res=  replaceRank(ans);
  for(auto it:res){
    cout<<it<<" ";
  }
}