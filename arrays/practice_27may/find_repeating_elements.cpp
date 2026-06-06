#include<bits/stdc++.h>
using namespace std;

void findRep(vector<int> &arr){
    int n = arr.size();
    unordered_map<int,int> mpp;
    for(int num:arr){
        mpp[num]++;
    }
    for(auto it:mpp){
        if(it.second > 1){
            cout<<it.first<<" ";
        }
    }

}

int main(){

    vector<int> arr={1,2,2,5,6,8,9,9};
    findRep(arr);
}