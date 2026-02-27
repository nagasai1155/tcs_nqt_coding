#include<bits/stdc++.h>
using namespace std;

//brute force using libray
void findGreatestNumber(float a,float b){
    cout<<"greatest number: "<<max(a,b);
}

//optimal approach
void findGreater(float a,float b){

    if(a > b){
        cout<<"a is greater: "<<a<<endl;
    }else{
        cout<<"b is greater: "<<b<<endl;
    }
}

int main(){
    float n=5.1;
    float m=5.3;
    findGreater(n,m);
}