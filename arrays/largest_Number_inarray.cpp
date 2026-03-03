#include<bits/stdc++.h>
using namespace std;

int main(){
    string str;
    getline(cin,str);

    vector<int> ans;
    stringstream ss(str);
    string num;
    while(getline(ss,num,' ')){
        ans.push_back(stoi(num));
    }
    int large=ans[0];
    for(int c:ans){
        if(c > large){
            large=c;
        }

    }
    cout<<"large:"<<large;
}