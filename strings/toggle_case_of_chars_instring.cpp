#include<bits/stdc++.h>
using namespace std;

void togglecase(string &str){

    for(int i=0;i<str.length();i++){
        if(str[i]>='A' && str[i]<='Z'){
            str[i]=str[i] +32;
        }else if(str[i]>='a' && str[i]<='z'){
        str[i]=str[i]-32;
        }
    }
}

void togglecase1(string &str){

    for(int i=0;i<str.length();i++){
        if(str[i]>='A' && str[i]<='Z'){
            str[i]=tolower(str[i]);
        }else if(str[i]>='a' && str[i]<='z'){
        str[i]=toupper(str[i]);
        }
    }
}

int main(){

    string str="take U fOrwArd";
    togglecase1(str);
    cout<<str;
}