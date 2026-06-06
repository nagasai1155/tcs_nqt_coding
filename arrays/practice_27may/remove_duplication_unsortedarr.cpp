#include<bits/stdc++.h>
using namespace std;
vector<int> removedup(vector<int> &arr){
    int n = arr.size();
    unordered_map<int,bool> mpp;
    vector<int> res;
    for(int ele:arr){
        if(!mpp[ele]){
            res.push_back(ele);
            mpp[ele]=true;
        }
    }
    return res;

}

int main(){
    vector<int> arr={1,2,2,4,5,3,3,6,6,7};
   vector<int> ans= removedup(arr);
   for(int ele:ans){
    cout<<ele<<" ";
   }
}