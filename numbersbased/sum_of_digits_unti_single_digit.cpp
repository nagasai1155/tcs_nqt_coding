#include<bits/stdc++.h>
using namespace std;

//sum of digtis of an number until it becoame singl unit or single digit then return that single digit

int sumof(int n){

    int sum=0;
    
    while(n >=10){
       
        int sum =0;
        while(n>0){
            sum +=n %10;
            n = n/10;
        }
        n=sum;
    }
    return n;
   
}

int main(){
  
    int n=529;
   int ans= sumof(n);
   cout<<ans;
       
}