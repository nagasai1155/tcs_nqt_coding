#include<bits/stdc++.h>
using namespace std;

int equlibrium(vector<int> & arr){
    int n = arr.size();
    
    int totalsum=0;
    for(int i=0;i<n;i++){
        totalsum +=arr[i];
    }
    int left=0;
    int right=totalsum;
    for(int i=0;i<n;i++){
        right -=arr[i];
        if(left == right) return i;
        left +=arr[i];
    }
    return -1;
}

int main(){

    string str;
    getline(cin,str);
    vector<int> arr;

    stringstream ss(str);
    string num;
    while(getline(ss,num,' ')){
        arr.push_back(stoi(num));
    }

   int res= equlibrium(arr);
   cout<<res<<" ";
}