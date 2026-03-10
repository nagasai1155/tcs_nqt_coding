#include<bits/stdc++.h>
using namespace std;

bool check(string s1,string s2){
    vector<int> seen(26,0);
    for(int i=0;i<s1.length();i++){
        seen[s1[i]-'a']++;
    }
    for(int i=0;i<s2.length();i++){
        seen[s2[i]-'a']--;
    }
    for(int i=0;i<26;i++){
        if(seen[i]  !=0){
            return false;
        }
    }
    return true;
}

int main(){
    string s1,s2;
    getline(cin,s1);
    getline(cin,s2);
   bool ans= check(s1,s2);
   if(ans==true){
    cout<<"anagaram";
   }else{
    cout<<"not anagram";
}
}