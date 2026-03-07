#include<bits/stdc++.h>
using namespace std;

void printarr(vector<int>&arr1,vector<int> &order){

    int n = arr1.size();
    //take the frequencies from arr1
    map<int,int>mpp;
    for(int c:arr1){
        mpp[c]++;
    }
    int m = order.size();
    //print according to the order array
    for(int i=0;i<m;i++){
        while(mpp[order[i]]>0){
            cout<<order[i]<<" ";
            mpp[order[i]]--;
        }
    }
    //print remainging from the array1
    for(auto c:mpp){

        while(c.second >0){
            cout<<c.first<<" ";
            c.second--;
        }
    }
    

}

int main(){
    int n;
    cin>>n;
    vector<int> arr1(n);
    for(int i=0;i<n;i++){
        cin>>arr1[i];
    }
    int m;
    cin>>m;
    vector<int> orderarr(m);
    for(int i=0;i<m;i++){
        cin>>orderarr[i];
    }
    printarr(arr1,orderarr);
}