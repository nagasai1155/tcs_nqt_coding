#include<bits/stdc++.h>
using namespace std;

void solve(string &str){
    int n = str.length();
    int cnt=0;
    for(int i=0;i<=n;i++){
        if(i==n || str[i]==' '){
            if(cnt > 0){
                cout<<cnt<<" ";
            }
            cnt=0;

        }else{
            cnt++;
        }
    }

    
}

void solve1(string &str){
    int n = str.length();
    int cnt=0;
    int start=1;
    for(int i=0;i<=n;i++){
        if(i==n || str[i]==' '){
            if(cnt > 0){
                string word=str.substr(start,cnt);
                cout<<word<<":"<<cnt<<" ";
            }
            cnt=0;
            start=i+1;

        }else{
            cnt++;
        }
    }

    
}

int main(){
    string str="abcdefghij google microsoft";
    solve1(str);
}