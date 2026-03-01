#include<bits/stdc++.h>
using namespace std;

string removeBrackets(string &str){
    string res="";
    for(char c:str){
        if(c !='(' && c!=')'){
            res = res +c;
        }else{
            continue;
        }
    }
    return res;
}

int main(){
    string str="a+((b-c)+d)";
    string ans=removeBrackets(str);
    cout<<ans<<endl;
}