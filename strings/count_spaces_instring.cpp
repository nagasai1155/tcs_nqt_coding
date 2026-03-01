#include<bits/stdc++.h>
using namespace std;

int countSpaces(string &s){
    int cnt=0;
    for(char c:s){
        if(c==' ' || c=='\t' || c=='\n'){
            cnt++;
        }
    }
    return cnt;
}

int main(){
    string s="naga saibalamsai";
 int cnt=   countSpaces(s);
 cout<<cnt;
}