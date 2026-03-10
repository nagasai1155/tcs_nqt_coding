//given interger array task is to count the the element whose val is greater thatn all of it's prior(before )
//elements in the array
#include<bits/stdc++.h>
using namespace std;

void check(vector<int> & arr){
    int cnt=0;
    for(int i=0;i<arr.size();i++){
        bool check=true;
        for(int j=0;j<i;j++){
            if(arr[j]>=arr[i]){
                check=false;
                break;
            }
        }
        if(check){
            cnt++;
        }
    }
    cout<<cnt;
}

int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    check(arr);
    // int cnt=0;
    // int lar=INT_MIN;
    // bool check=false;
    // for(int i=0;i<n;i++){
    //      if(arr[i] > lar){
    //         lar=arr[i];
    //         cnt++;
    //      }

    // }
    
    // cout<<cnt<<" ";
}