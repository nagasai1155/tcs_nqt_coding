#include<bits/stdc++.h>
using namespace std;

// string removeDup(string &s){
//     int n =s.length();
//     unordered_map<char,int> mpp;
//     for(int i=0;i<n;i++){
//         mpp[s[i]]++;
//     }
//     string ans="";
//     for(auto c:mpp){
//         if(c.second >=2 || c.second>=1){
//             ans +=c.first;
//         }
//     }
//     reverse(ans.begin(),ans.end());
//     return ans;
// }

string removeDup1(string &s){

    vector<bool> arr(256,false);
    string ans="";
    for(int i=0;i<s.length();i++){
        if(!arr[s[i]]){
            ans +=s[i];
            arr[s[i]]=true;
        }

    }
    return ans;
}

string removeDup2(string &s){

    vector<int> arr(256,0);
    string ans="";
    for(int i=0;i<s.length();i++){
        if(arr[s[i]]==0){
            ans +=s[i];
            arr[s[i]]=1;
        }

    }
    return ans;
}
//using 26 array

string removeDup5(string &s){//tc:o(n) sc:O(1) output space not considered as auxilary space
    vector<int> arr(26, 0);   // only a–z
    string ans = "";

    for(char c:s){
       
        if(arr[c-'a'] == 0){
          ans += c;
            arr[c-'a'] = 1;
        }
    }
    return ans;
}


int main(){
    string s="bcabc";//output:cbad
    string ans=removeDup5(s);
    cout<<ans;
}