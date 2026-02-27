#include<bits/stdc++.h>
using namespace std;

int main(){
    //if in tcs array size was not given
    string str;
    getline(cin,str);

    if(str.front() == '{' && str.back() == '}'){
        str = str.substr(1,str.length()-1);
    }

    vector<int> arr;
    stringstream ss(str);
    string num;
    while(getline(ss,num,' ')){
        arr.push_back(stoi(num));
    }

    for(int i=0;i<arr.size();i++){
         cout<<arr[i]<<" ";
    }
}