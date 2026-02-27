#include<bits/stdc++.h>
using namespace std;

int main(){
    string str;
    getline(cin,str);
    if(str.front() == '{' && str.back()=='}'){
        str = str.substr(1,str.length()-1);
    }
//we are remove the first '{' and last '}'
    vector<int> ans;
    stringstream ss(str);
    string num;
    while(getline(ss,num,',')){
        ans.push_back(stoi(num));
    }

    for(int ele:ans){
        cout<<ele<<" ";

    }
}