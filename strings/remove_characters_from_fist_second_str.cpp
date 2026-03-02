#include<bits/stdc++.h>
using namespace std;



//Given two strings, write a program to remove characters from the first string which are present in the second string.
//brute force approach
string removeChar(string &s1,string &s2){//tc:O(n*m) sc:o(1)

    string res="";
    for(int i=0;i<s1.length();i++){

       bool first=false;
       
       for(int j=0;j<s2.length();j++){
           
        if(s1[i]== s2[j]){
            first =true;
            break;
        }
       }
       if(!first){
        res +=s1[i];
       }
    }

    return res;
}

//tc:o(2n)~o(n)  sc:o(2n)
string removeCharOptimal(string &s1,string &s2){

    unordered_map<char,int> removeCup;
    string res="";
    for(int i=0;i<s2.length();i++){
        removeCup[s2[i]]++;
    }
    for(char c:s1){
        if(removeCup[c]==0){
            res += c;
        }
    }
    return res;
}

int main(){
    string s1="xyzpw";
    string s2="abc";

  string fina=  removeChar(s1,s2);
  cout<<fina;
    

}