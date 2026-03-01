#include<bits/stdc++.h>
using namespace std;

void removeVowels(string s){
    string str="";
    for(int i=0;i<s.length();i++){
        char c=s[i];
        c= tolower(s[i]);
        if(c=='a' || c=='e' || c=='i' || c=='o' || c=='u'){
            continue;
        }else{
            str +=s[i];
        }
    }
    cout<<str<<endl;
}
int main(){
    string s="naga sai";
    removeVowels(s);
}