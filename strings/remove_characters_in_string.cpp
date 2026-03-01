#include<bits/stdc++.h>
using namespace std;
//remove all characters from the string except alphabets
string removecharacters(string &str){//tc:O(n) sc:o(1)
    string res="";
    for(char c:str){
        if((c >='A' && c<='Z') || (c>='a' && c<='z')){
            res +=c;

        }else{
            continue;

        }
    }
    return res;
}

int main(){

    string str = "take12% *&u ^$#forward''";
  string ans=  removecharacters(str);
  cout<<"after removing characters:"<<ans<<endl;

}