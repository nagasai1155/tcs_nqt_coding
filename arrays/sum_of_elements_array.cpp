#include<bits/stdc++.h>
using namespace std;

int sumof(vector<int>&arr){
    int n=arr.size();
    int sum=0;
    for(int i=0;i<n;i++){
        sum +=arr[i];
    }
    return sum;
}
//tc:o(n) sc:o(1)
int sumof1(vector<int>&arr){
    int sum=accumulate(arr.begin(),arr.end(),0);
    return sum;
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
   int ans= sumof1(arr);
   cout<<ans<<" ";
    
}