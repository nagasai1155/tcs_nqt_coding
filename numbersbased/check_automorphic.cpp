// . A number is called an Automorphic number if and only if its square ends in the same digits as the number itself..

#include<bits/stdc++.h>
using namespace std;

bool check(int n){
    //tc:o(n) sc:o(1);

    int square= n *n ;
    while(n>0){
        if(square % 10 != n %10){
            return false;
        }
        n /=10;
        square /=10;
    }
    return true;
}

int main(){
    int n = 71;
   bool ans= check(n);
   if(ans){
    cout<<"automorphic"<<endl;
   }else{
    cout<<"not automorphic number"<<endl;
   }
}