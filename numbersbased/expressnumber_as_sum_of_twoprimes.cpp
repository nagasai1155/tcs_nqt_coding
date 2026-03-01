#include<bits/stdc++.h>
using namespace std;

bool isPrime(int n){
    if(n<=1) return false;
   for(int i=2;i*i<=n;i++){
    if(n %i==0) return false;
   }
    return true;
   
// if(n<=1) return false;
// int cnt=0;
// for(int i=2;i<=n;i++){
//     if(n % i==0){
//         cnt++;
//     }
// }
// if(cnt==2) return true;
// return false;
}

bool findNum(int n){

    for(int i=2;i<=n/2;i++){

    if(isPrime(i) && isPrime(n-i)){
        int p1=i;
        int p2=n-i;
        int sum = p1 + p2;
        cout<<p1<<":"<<p2<<endl;
        cout<<sum<<"sum"<<endl;
        return true;
    }
    }
    return false;
}

int main(){

    int num=74;
  bool ans=  findNum(num);
  if(ans){
    cout<<"number can expressed as two primes";
  }else{
    cout<<"no cannot be expressed";
  }
}