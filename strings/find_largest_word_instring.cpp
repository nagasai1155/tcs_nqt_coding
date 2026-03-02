#include<bits/stdc++.h>
using namespace std;

string findLargestWord(string &s){
    
    int maxlen=0;
    int currlen=0;

    int start=0;
    int maxstart=0;
    for(int i=0;i<=s.length();i++){
        if(i==s.length() || s[i]==' '){

            if(currlen > maxlen){
                maxlen=currlen;
                maxstart=start;

            }
            currlen=0;
            start =i+1;

        }else{
            currlen++;
        }
    }
    return s.substr(maxstart,maxlen);
}

string findLargestword(string &s){

    int n= s.length();
    int maxlen=0;
    int currlen=0;

    int start=0;
    int maxstart=0;

    for(int i=0;i<=n;i++){
        if(i==n || s[i]==' '){

            if(currlen > maxlen){
                maxlen=currlen;
                maxstart=start;
            }
            start=i+1;
            currlen=0;

        }else{
            currlen++;
        }
    }
    return s.substr(maxstart,maxlen);
}

int main(){
    string str="gohf adfjlanc doc";
    
   string ans= findLargestword(str);
   cout<<"max word:"<<ans<<endl;


}