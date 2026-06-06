#include<bits/stdc++.h>
using namespace std;

void findsecsmall(vector<int> & arr){
    int n = arr.size();
    int large=INT_MIN;
    for(int i=0;i<n;i++){
        if(arr[i] > large){
            large=arr[i];
        }
    }
    int slarge=INT_MIN;
    for(int i=0;i<n;i++){
        if(arr[i]>slarge && arr[i] !=large){
            slarge=arr[i];
        }
    }
    cout<<large<<""<<slarge<<endl;
}

int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    findsecsmall(arr);
}