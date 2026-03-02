#include<bits/stdc++.h>
using namespace std;
//Write a program to find a word in a given string that has the highest number of repeated letters. If not found, return -1.
 string res="";
    int maxrepeat=0;
void solve(string &str,int start, int end){

   
    vector<int> freq(26,0);
    for(int i=start;i<=end;i++){

        freq[str[i]-'a']++;
    }
    int localmax=0;
    for(int i=0;i<26;i++){
        if(freq[i] >1){
            localmax++;
        }
    }
    if(localmax > maxrepeat){
        maxrepeat = localmax;
        res =str.substr(start,end-start+1);
    }
    



}

int main(){
    string str="aabcdeffghiji google microsoft";

    int start=0;
    for(int i=0;i<=str.length();i++){
        if(i==str.length()  || str[i]==' '){
            solve(str,start,i-1);
            start = i+1;
        }
        
    }
    if(res==""){
        cout<<-1<<endl;
    }else{
        cout<<res<<endl;
    }
    
}