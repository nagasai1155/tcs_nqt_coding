#include<bits/stdc++.h>
using namespace std;

string replacechar(string &str){

    for(char &c:str){
        if(c=='a'){
            c='0';
        }
    }
    return str;
}

int main(){
    string str="Naga sai";
   string s= replacechar(str);
   cout<<s<<endl;
}