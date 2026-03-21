#include<bits/stdc++.h>
using namespace std;

int main(){
    string str;
    getline(cin,str);
    unordered_map<char,int> mpp;
    for(char c:str){
        mpp[c]++;
    }
    char c;
    bool check=false;
    for(int i=0;i<str.length();i++){
        if(mpp[str[i]]==1){
            c =str[i];
            check=true;
            break;
        }
    }
    if(check){
        cout<<"non repeating char:"<<c<<endl;
    }else{
        cout<<"None"<<endl;
    }
    //find most frequent charcter
    int maxi=0;
    char cc='\0';
    for(auto it:mpp){
        if(it.second > maxi){
            maxi=it.second;
            cc=it.first;
            
        }
    }
    if(maxi==1){
        cout<<"all chars appeared once:"<<str[0]<<endl;
    }else{
        cout<<"most repeating char:"<<cc<<endl;
    }


}