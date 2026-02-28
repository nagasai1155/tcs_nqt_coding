#include<bits/stdc++.h>
using namespace std;

//use predefined __gcd(); tc:O(log min(n,m))

// GCD of 10 and 20

// Factors of 10: 1, 2, 5, 10
// Factors of 20: 1, 2, 4, 5, 10, 20

// ✅ Greatest Common Divisor (GCD)
// 10


//brute force tc:o(min(n1,n2)) sc:o(1)
int findGCD(int n1,int n2){
    int maxi=1;
    for(int i=1;i<=min(n1,n2);i++){
          
        if(n1 % i==0 && n2 %i==0){
           maxi=i;
        } 
    }
    return maxi;
    
    
}

int main(){

    int n1=40,n2=20;
   int ans= findGCD(n1,n2);
   cout<<ans<<endl;
}