#include<bits/stdc++.h>
using namespace std;


// Multiples of 10:
// 10, 20, 30, 40, …

// Multiples of 20:
// 20, 40, 60, …

// ✅ Smallest common multiple = 20

//lcm = n1*n2/gcd
int findlcm(int n1,int n2){//tc:o(n) whre n is the min(n1,n2)

    int gcd=1;
    for(int i=1;i<=min(n1,n2);i++){
        if(n1 % i==0 && n2 %i==0){
            gcd =i;
        }
    }
    int lcm= (n1*n2)/gcd;
    return lcm;

    
}
//use predefined lcm(n,m) tc:O(log min(n,m))

int main(){

    int n1=10,n2=20;
   int ans= findlcm(n1,n2);
   cout<<ans<<endl;

}