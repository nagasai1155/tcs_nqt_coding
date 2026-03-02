//Given a string, write a program to change every letter in the given string with the letter following it in the alphabet (ie. a becomes b, p becomes q, z becomes a) .
#include<bits/stdc++.h>
using namespace std;

string lexicographic(string &s){//tc:o(n) sc:o(1)

    int  n = s.length();
    for(int i=0;i<n;i++){

         int ascii=(int)(s[i]);
         if(ascii==90){
            //which measn it is 'Z'
            s[i]= (char)(65);
         }else if(ascii==122){
            //which measn it was 'z'
            s[i]= (char)(97);
         }else if((ascii>=65 && ascii<90) ||  (ascii>=97 && ascii<122)){
            s[i]=(char)(ascii + 1);
         }
    }
    return s;
}


int main(){
    string str="ajz";
    string ans=lexicographic(str);
    cout<<ans;
    // string str;
    // getline(cin,str);

    // for(int i=0;i<str.length();i++){
    //     int asscii=(int)(str[i]);
    //     if(asscii==90){
    //         str[i]=(char)(65);//90-'Z' and 122->'z' 65->'A' 97->'a'
    //     }else if(asscii==122){
    //         str[i]=(char)(97);
    //     }else if((str[i]>='A' && str[i]<'Z') || (str[i]>='a' && str[i]<'z') ){
    //         str[i]=(char) (str[i]+1);
    //     }

        
    // }
    // cout<<str<<endl;
}