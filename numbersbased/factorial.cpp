#include<bits/stdc++.h>
using namespace std;

//factorial of a number tc:O(n) sc:o(1)
int factorial(int n){
    int ans=1;
    for(int i=1;i<=n;i++){
        ans = ans*i;
    }
    return ans;
}

//recusive way tc:o(n) sc:o(n) stack space
int fact(int n){
    if(n==0){
        return 1;
    }
    return n* fact(n-1);
}

int main(){

    int n=3;
  int ans=  fact(n);
  cout<<"factorial of n:"<<ans;

}