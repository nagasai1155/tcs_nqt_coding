#include<bits/stdc++.h>
using namespace std;

//brute force

void findFirst(string &text,string &pattern){

    int n=text.length();
    int m=text.length();

    for(int i=0;i<n;i++){

        for(int j=0;j<m;j++){
            if(text[i] ==pattern[j]){
                cout<<(char) text[i];
                break;
            }
        }
    }
    //cout<<-1<<endl;
}


int main(){

    string text="takeuforward";
    string pattern="forward";

    findFirst(text,pattern);

    // int findindex=text.find(pattern);
    // cout<<findindex;
}