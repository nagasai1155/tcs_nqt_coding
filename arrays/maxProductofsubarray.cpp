#include<bits/stdc++.h>
using namespace std;

//brute force generating all the subarrays with two loops
int maxProduct(vector<int> & arr){
    int n =arr.size();
    int maxProd=arr[0];

    for(int i=0;i<n;i++){
        int product=1;
        for(int j=i;j<n;j++){
           product *=arr[j];
           maxProd=max(maxProd,product);
        }
    }
    return maxProd;
}

//optimal with 2 variables
int maxProductSubarray(vector<int> & arr){//tc:o(n) sc:o(1)
    int n = arr.size();
    int res=arr[0];
    int maxPro=arr[0];
    int minPro=arr[0];
    for(int i=1;i<n;i++){
        int curr=arr[i];
        if(curr<0) swap(maxPro,minPro);

        maxPro=max(curr,maxPro*curr);
        minPro=min(curr,minPro*curr);

        res= max(res,maxPro);
    }
    return res;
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
    int maxProd=maxProductSubarray(arr);
    cout<<maxProd;
}