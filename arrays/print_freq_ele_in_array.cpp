#include<bits/stdc++.h>
using namespace std;

int main(){
    string str;
    getline(cin,str);
    vector<int> arr;

    stringstream ss(str);
    string num;
    while(getline(ss,num,' ')){
        arr.push_back(stoi(num));
    }
    map<int,int> mpp;
    for(int i=0;i<arr.size();i++){
          mpp[arr[i]]++;
    }
    for(auto c:mpp){
        if(c.second>0){
            cout<<c.first<<":"<<c.second<<" ";
        }
    }
}