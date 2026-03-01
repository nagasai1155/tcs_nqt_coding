#include<bits/stdc++.h>
using namespace std;

void check(string s){
    int vow=0,spaces=0,cono=0;
    for(int i=0;i<s.length()-1;i++){
        if(s[i] =='a' || s[i]=='e' || s[i]=='i' || s[i]=='o' || s[i]=='u'){
            vow++;
        }else if(s[i]==' ') spaces++;
        else cono++;
    }

    cout<<"vowels: "<<vow<<":"<<"spaces:"<<spaces<<":"<<"consonants: "<<cono<<endl;
}


int main(){
    string s="take you forward";
    check(s);
}