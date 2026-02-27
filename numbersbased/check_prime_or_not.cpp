#include<iostream>
#include<bits/stdc++.h>
using namespace std;

bool checkPrime(int num){

    int cnt =0;
    for(int i=1;i<=num;i++){
        if(num % i==0){
            cnt++;
        }
    }
    if(cnt==2){
        return true;
    }
    return false;
}
//A prime number is a number that is only divisible by 1 and itself and the total number of divisors is 2

int main(){

    int n=2;//tc:o(n) sc:o(1)
   

    bool ans=checkPrime(n);
    if(ans){
        cout<<"number is prime"<<endl;
    }else{
        cout<<"number is not prime"<<endl;
    }
}