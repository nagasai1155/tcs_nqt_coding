#include<bits/stdc++.h>
using namespace std;

void printRepeating(vector<int>& arr){
    
    int n=arr.size();
    vector<int> seen(n+1,0);

    for(int i=0;i<n;i++){
        seen[arr[i]]++;
    }
    for(int i=0;i<seen.size();i++){
        if(seen[i]>1){
            cout<<i<<" ";
        }
    }
}
//brute force
void printRep(vector<int> &arr){
    int n=arr.size();
    for(int i=1;i<=n;i++){
        if(arr[i]==arr[i-1]) cout<<arr[i]<<" ";
    }
}
//optimal 
void printRep1(vector<int> &arr){
    map<int,int> mpp;
    for(auto c:arr){
        mpp[c]++;
    }
    for(auto it:mpp){
        if(it.second> 1){
            cout<<it.first<<" ";
        }
    }
}

int main(){

    // string str;
    // getline(cin,str);
    // vector<int> arr;
    // stringstream ss(str);
    // string num;
    // while(getline(ss,num,' ')){
    //     arr.push_back(stoi(num));
    // }
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    printRep1(arr);

}
