#include<bits/stdc++.h>
using namespace std;

void check(string &str){
    int n = str.length();
    for(int i=0;i<n;i++){
        if(i==0 || i==n-1){
             if(str[i] >= 'a' && str[i] <= 'z')
                str[i] = str[i] - 32;
        
        }else if(str[i]==' '){
            if(str[i-1] >= 'a' && str[i-1] <= 'z')
                str[i-1] = str[i-1] - 32;

            if(str[i+1] >= 'a' && str[i+1] <= 'z')
                str[i+1] = str[i+1] - 32;
        }
    }
    cout<<str<<" ";
}

int main(){
    string str;
    getline(cin,str);
    check(str);
}