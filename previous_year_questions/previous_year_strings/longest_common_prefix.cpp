#include<bits/stdc++.h>
using namespace std;


string findcommon(vector<string>&arr){
    int n=arr.size();
    string prefix=arr[0];
    for(int i=1;i<n;i++){
        while(arr[i].find(prefix) !=0){
            prefix=prefix.substr(0,prefix.size()-1);
            if(prefix.empty()) return "none";
        }
        
    }
    return prefix;
}
//optimal code tc:o(nlogn)
string findcommon1(vector<string> &arr){
    int n =arr.size();
    sort(arr.begin(),arr.end());
    string first=arr[0];
    string last=arr[n-1];
    string ans="";
    for(int i=0;i<first.size();i++){
        if(first[i]==last[i]){
            ans +=first[i];
        }else break;
    }
    return ans;
}

int main(){
    string str;
    getline(cin,str);

    vector<string> arr;
    stringstream ss(str);
    string num;
    while(getline(ss,num,',')){
        arr.push_back(num);
    }
    // bool check=false;
    // for(string s:arr){
    //     if(check)cout<<",";
    //     cout<<s;
    //     check=true;
    // }
   string ans= findcommon1(arr);
   cout<<ans;

}