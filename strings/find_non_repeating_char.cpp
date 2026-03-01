#include<bits/stdc++.h>
using namespace std;

void findNonRepeating(string &s){
    int n = s.length();
    vector<int> arr(26,0);
    for(char c:s){
        arr[c-'a']++;
    }
    bool first=true;
    for(int i=0;i<26;i++){
        if(arr[i]==1){
            if(!first) cout<<",";
            cout<<(char)(i+'a');
            first=false;
        }
    }
}

int main(){
    string str="google";
    findNonRepeating(str);
}