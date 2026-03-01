#include<bits/stdc++.h>
using namespace std;

string solveCap(string &str){

    int n=str.length();
    for(int i=0;i<n;i++){
        if(i==0 || i==n-1){
            str[i]= toupper(str[i]);
        }else if(str[i]==' '){
            str[i-1]=toupper(str[i-1]);
            str[i+1]=toupper(str[i+1]);
        }
    }
    return str;
}

int main(){

    string str="take u forward is awesome";
    string ans= solveCap(str);
    cout<<ans<<endl;
}