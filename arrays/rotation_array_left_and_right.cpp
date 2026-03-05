#include<bits/stdc++.h>
using namespace std;

void rotate(int n,int k,string s,vector<int>&arr){

    k= k%n;
    if(s=="right"){
        reverse(arr.begin(),arr.end());
        reverse(arr.begin(),arr.begin()+k);
        reverse(arr.begin()+k,arr.end());

    }else if(s=="left"){
        reverse(arr.begin(),arr.begin()+k);
        reverse(arr.begin()+k,arr.end());
        reverse(arr.begin(),arr.end());
    }
}

int main(){

    int n;
    cin>>n;
    int k;
    cin>>k;
    cin.ignore();
    string str;
    getline(cin,str);
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    rotate(n,k,str,arr);
    for(int c:arr){
        cout<<c<<" ";
    }

}