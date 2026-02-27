#include<bits/stdc++.h>
using namespace std;

//0, 1, 1, 2, 3, 5, 8, 13, …
int fibonacci(int n){//tc:o(n) and sc:o(1)

    
    if(n==1){
        return 0;
    }
    if(n==2){
        return 1;
    }
    
    int last=1,secondlast=0;
    int curr=0;
    for(int i=3;i<=n;i++){
        curr= last+ secondlast;
        secondlast=last;
        last=curr;

    }
    return curr;
}

//optimal solution
//tc:o(2^n) sc:o(n)

//recursion
int fibo(int n){
    if(n==1){
        return 0;
    }else if(n==2){
        return 1;
    }

    int last = fibo(n-1);
    int slast=fibo(n-2);

    return last + slast;

}

int main(){
    
   int n=6;
  int ans= fibo(n);
  cout<<"nth fibonacci number was:"<<ans<<endl;

}