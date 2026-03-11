#include<bits/stdc++.h>
using namespace std;

int usingxor(vector<int> & arr){
    int str=0;
    for(int i=0;i<arr.size();i++){
        str ^= arr[i];
    }
    return str;
}

int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    cout<<usingxor(arr)<<endl;
    // map<int,int> mpp;
    // for(int n:arr){
    //     mpp[n]++;
    // }
    // bool found=false;
    // for(auto it:mpp){
    //     if(it.second== 1){
    //          found=true;
    //         cout<<it.first;
           
    //     }
    // }
    // if(found==false){
    //     cout<<-1<<endl;
    // }


}