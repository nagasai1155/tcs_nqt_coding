//if size of array was given 
#include<bits/stdc++.h>
using namespace std;


int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
   // int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    //print
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

}