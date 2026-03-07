#include<bits/stdc++.h>
using namespace std;

//sort elements by it;s frequency
void sortt(vector<int> &arr){
    int n=arr.size();
    unordered_map<int,int> mpp;
    for(int c:arr){
        mpp[c]++;
    }
    vector<pair<int,int>> order;  // store {frequency , element}
    for(auto it:mpp){
        order.push_back({it.second,it.first});
    }

    // sort by highest frequency
    sort(order.begin(),order.end(),greater<pair<int,int>>());

    // print
    for(auto it:order){
        for(int j=0;j<it.first;j++){
            cout<<it.second<<" ";
        }
    }


}

void sortt1(vector<int> &arr){
    int n = arr.size();
    map<int,int> mpp;
    for(auto c:arr){
        mpp[c]++;
    }
    vector<pair<int,int>> order;
    for(auto it:mpp){
        order.push_back({it.second,it.first});
    }
    sort(order.begin(),order.end(),greater<pair<int,int>>());
    for(auto p:order){
        for(int i=0;i<p.first;i++){
            cout<<p.second<<" ";
        }
    }
}

void sortt2(vector<int> &arr){
    int n =arr.size();
    map<int,int>mpp;
    for(int num:arr){
        mpp[num]++;
    }
    vector<pair<int,int>> order;
    for(auto it:mpp){
        order.push_back({it.second,it.first});
    }
    sort(order.begin(),order.end(),greater<pair<int,int>>());
    for(auto p:order){
        for(int i=0;i<p.first;i++){
            cout<<p.second<<" ";
        }
    }
}

int main(){
    int n;
    cin>>n;

    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    sortt2(arr);
}