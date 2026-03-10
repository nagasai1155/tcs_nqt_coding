#include<bits/stdc++.h>
using namespace std;

//brutre force
void checkpal(string &str){
    string dup=str;
    reverse(str.begin(),str.end());
    if(dup==str) cout<<"palindrome";
    else cout<<"not plaindrom";
}

int main(){
    string str;
    getline(cin,str);

    checkpal(str);

    // int i=0;int j=str.length()-1;
    //  bool check=true;
    // while(i<j){
       

    //     if(str[i] !=str[j]){
    //         check=false;
    //         break;
    //     }
    //     i++;j--;
    // }
    // if(check){
    //     cout<<"it is palindrom";
    // }else{
    //     cout<<"not";
    // }
}