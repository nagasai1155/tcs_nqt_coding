#include<bits/stdc++.h>
using namespace std;

int main(){

    string str;
    getline(cin,str);

    vector<string> words;
    string word="";

    for(int i=0;i<str.length();i++){
        if(str[i] !=' '){
            word +=str[i];
        }else{
            if(!word.empty()){
                words.push_back(word);
                word="";
            }
        }
    }
    if(!word.empty()){
        words.push_back(word);
    }
    reverse(words.begin(),words.end());
    string res="";

    for(int i=0;i<words.size();i++){
        res +=words[i];

        if(i<words.size()-1){
            res +=" ";
        }
    }
    cout<<res;
    
}