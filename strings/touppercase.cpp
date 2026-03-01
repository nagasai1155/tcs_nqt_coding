#include<bits/stdc++.h>
using namespace std;


int main(){

    string str="nAGASAI BALam";
    // getline(cin,str);
//toggle
    for(int i=0;i<str.length();i++){
        if(str[i] >='A' && str[i] <='Z'){
            str[i] = str[i] + 32;
            
    
        }else if(str[i]>='a' && str[i]<='z'){

               str[i] = str[i]-32;
        }
    }
     
    // for(char &c:str){
    //     if(c >='A' && c<='Z'){
    //         c = tolower(c);
    //     }
    // }

    cout<<str<<endl;
}