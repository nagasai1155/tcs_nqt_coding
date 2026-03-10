#include<bits/stdc++.h>
using namespace std;

void solve(string &s){//find spaces add one to it we get no.of the words

    int n=s.length();
    int cnt=0;
    for(char c:s){
        if(c==' '){
            cnt++;
        }
    }
    cout<<"no of words is:"<<cnt+1;
}

//if string was having leading space and trailing space
//eg:" hello world "

void solve1(string &s){
    int n=s.length();
    
    int cnt=0;
    for(int i=0;i<n;i++){

        if(s[i] !=' ' && (i==0 || s[i-1]==' ')){
            cnt++;
        }
    }
    cout<<"no of words is:"<<cnt;
}

int main()
{
    string str=" hello word";
    solve1(str);
}