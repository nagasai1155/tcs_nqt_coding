#include<bits/stdc++.h>
using namespace std;

int main(){

    //if there is not size 
    string str;
    getline(cin,str);
    vector<int> nums;

    stringstream ss(str);
    string num;
    while(getline(ss,num,' ')){
        nums.push_back(stoi(num));
    }
    for(int n:nums){
        cout<<n<<" ";
    }
}