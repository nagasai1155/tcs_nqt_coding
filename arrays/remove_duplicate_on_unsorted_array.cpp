#include<bits/stdc++.h>
using namespace std;

vector<int> removeDupUnsorted(vector<int> &arr){//tc:o(n) and sc:o(1)
    vector<int> result;
    unordered_map<int,bool>mpp;
    for(int c:arr){
        if(mpp[c]==false){
            result.push_back(c);
            mpp[c]=true;
        }
    }
    return result;
}

int main(){
    int n;
    cin>>n;

    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
   vector<int> ans= removeDupUnsorted(arr);
   for(int c:ans){
    cout<<c<<" ";
   }

}