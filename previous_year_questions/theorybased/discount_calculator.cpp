#include<bits/stdc++.h>
using namespace std;

int discount(int n){
    int di=0;
    if(n<0){
        return -1;
    }else if(n < 1000){
        di =(n*5)/100;
    }else if(n >=1000 && n< 5000){
        di = (n*10)/100;
    }else {
        di = (n*15)/100;
    }
    return n-di;
}

int main(){
    int n;
    cin>>n;
    int ans=discount(n);
    cout<<ans;
    // int di=0;
    // if(n< 1000){
    //   di += (n*5)/100;
    // }else if(n > 1000 && n< 5000){
    //     di += (n*10)/100;
    // }else if(n<0){
    //     cout<<"error";
    // }else if(n > 5000){
    //     di +=(n*15)/100;
    // }
    // cout<<n-di<<" ";
}