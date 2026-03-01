#include<bits/stdc++.h>
using namespace std;

//brute force 
bool checkAnagrams(string &s1,string &s2){

    sort(s1.begin(),s1.end());
    sort(s2.begin(),s2.end());
    
    return s1==s2;
}

//optimal hashing way

bool checkAnagrams1(string &s1, string &s2){
    vector<int> arr(26,0);
    for(int i=0;i<s1.length();i++){
        arr[s1[i]-'a']++;
    }
    for(int i=0;i<s2.length();i++){
        arr[s2[i]-'a']--;
    }
    for(int i=0;i<26;i++){
        if(arr[i] !=0){
            return false;
        }
    }
    return true;
}


int main(){
    string s1="CAT";
    string s2="TAC";

   bool ans= checkAnagrams1(s1,s2);
   if(ans) cout<<"strings are anagrams";
   else cout<<"not anagrams";
}