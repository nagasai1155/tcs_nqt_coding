#include<bits/stdc++.h>
using namespace std;

//using array tc:o(n) sc:o(1);
void printDuplicates(string &s){
    vector<int> arr(26,0);
    for(char c:s){
        if(c>='a' && c<='z')  arr[c-'a']++;
    }
    cout<<"[";
    bool first=true;
    for(int i=0;i<26;i++){
       
        if(arr[i] >1){

             if(!first){
            cout<<",";
        }
            cout<<(char)(i+'a')<<":"<<arr[i];
        }
        first=false;
    }
    cout<<"]";
}

void PrintDuplicates(string &s){
    int n= s.length();

    vector<int> feq(26,0);
    for(char c:s){
        if(c >='a' && c<='z'){
            feq[c-'a']++;
        }
    }
    cout<<'[';
    bool first=true;
    for(int i=0;i<26;i++){
        if(feq[i]> 1){
            if(!first){
            cout<<",";}
            cout<<(char) (i+'a')<<":"<<feq[i];
            first=false;
        }
    }
    cout<<']';
}

int main(){
    string s="naga saii";
    PrintDuplicates(s);
}