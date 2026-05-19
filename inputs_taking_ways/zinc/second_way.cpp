#include<bits/stdc++.h>
using namespace std;

int main(){
    //no size was given by tcs  and inputs in space separated way
    string str;
    getline(cin,str);
    vector<int> arr;

    stringstream ss(str);
    string num;
    while(getline(ss,num,' ')){
        arr.push_back(stoi(num));
    }

    for(int ele:arr){
        cout<<ele<<" ";
    }


    //no size was given by tcs inputs in comma separated way
    string str;
    getline(cin,str);
    vector<int> arr;

    stringstream ss(str);
    string num;
    while(getline(ss,num,',')){
        arr.push_back(stoi(num));
    }
    for(int ele:arr){
        cout<<ele<<" ";
    }
}