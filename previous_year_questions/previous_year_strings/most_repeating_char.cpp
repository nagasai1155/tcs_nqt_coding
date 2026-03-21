#include<bits/stdc++.h>
using namespace std;

char findmost(string &str){
    int n=str.length();
    vector<int> arr(26,0);
    for(int i=0;i<n;i++){
        arr[str[i]-'a']++;
    }
    int maxi=0;
    char c='\0';
    for(int i=0;i<26;i++){
        if(arr[i] > maxi){
            maxi=arr[i];
           c =i + 'a';
        }
    }

    return c;

}

int main(){
    string str;
    getline(cin,str);
    cout<<findmost(str);
}