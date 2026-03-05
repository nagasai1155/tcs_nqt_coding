#include<bits/stdc++.h>
using namespace std;

void add_last_first_specifi(vector<int> &arr,int x,int pos){
    arr.push_back(x);
    arr.insert(arr.begin(),x);
    arr.insert(arr.begin()+pos,x);
}

int main(){

    int ele;
    cin>>ele;
    int pos;
    cin>>pos;
    
    cin.ignore();
    string str;
    getline(cin,str);
    vector<int> arr;
    stringstream ss(str);
    string num;
    while(getline(ss,num,' ')){
        arr.push_back(stoi(num));
    }
    add_last_first_specifi(arr,ele,pos);
    for(int c:arr){
        cout<<c<<" ";
    }
}