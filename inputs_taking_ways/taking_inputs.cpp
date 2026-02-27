#include<bits/stdc++.h>
#include<iostream>
using namespace std;



int main(){
    //1.if the size of array was given by tcs
    int n;
    cin>>n;
    int arr[n];
    for(int i=0;i<n;i++){
        cin>>arr[i];
       
    }
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }

    //2.if size of array was given using dynamic array

    int n;
    cin>>n;
    vector<int> list;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        list.push_back(x);
    }
    for(int i=0;i<n;i++){
        cout<<list[i]<<" ";//indexed based for loop
    }
    for(int ele:list){//enhanced for loop =>sometimes it doesn't work in tcs compiler
        cout<<ele<<" ";
    }
   
}