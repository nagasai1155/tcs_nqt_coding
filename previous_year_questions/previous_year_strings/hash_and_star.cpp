//given string input consisting of "#" and * .the task is to find min number of # and *  to make it valid string
//the string is considered if # cnt == * cnt
#include<bits/stdc++.h>
using namespace std;



int main(){
    string st;
    getline(cin,st);
    int cnt_h=0,cnt_s=0;
    for(char c:st){
        if(c=='#'){
            cnt_h++;
        }else cnt_s++;
    }
    if(cnt_h == cnt_s){
        cout<<cnt_h-cnt_s<<"string is valid"<<endl;
    }else{
        cout<<"string is not valid"<<endl;
    }
}