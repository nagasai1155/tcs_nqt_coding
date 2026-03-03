#include<bits/stdc++.h>
using namespace std;

int main(){
    string str;
    getline(cin,str);

    vector<int> arr;
    stringstream ss(str);
    string num;
    while(getline(ss,num,',')){
         arr.push_back(stoi(num));
    }

    int small=INT_MAX;
    for(int c:arr){
        if(c < small){
            small=c;
        }
    }
    cout<<"small:"<<small;
}