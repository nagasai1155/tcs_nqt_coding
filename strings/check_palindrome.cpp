#include<bits/stdc++.h>
using namespace std;

//2.solution was reverse the string if equal it is palindrom


int main(){

    string str;
    getline(cin,str);
//using two pointers
    int j = str.size()-1;
    int i=0;


    bool chek=true;
    while(i<j){
        if(str[i] != str[j]){
            chek=false;
            break;

        }
        i++;j--;
    }

    if(chek){
        cout<<"string is palindrome"<<endl;
    }else{
        cout<<"not palindrome";
    }


}