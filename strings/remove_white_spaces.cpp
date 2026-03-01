#include<bits/stdc++.h>
using namespace std;

string removeSpaces(string s){//tc:o(n)
    string res="";
    for(char c:s){
        if(c !=' ' && c !='\t' && c !='\n'){
            res +=c;
        }
    }
    return res;
}

int main(){
    string str;
    getline(cin,str);

  string s=  removeSpaces(str);
  cout<<"after removing spaces:"<<s<<endl;
}