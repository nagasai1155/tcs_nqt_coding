#include<bits/stdc++.h>
using namespace std;

// When the sum of factorial of individual digits of a number is equal to the original number the number is called a strong number. 
// Strong number is also known as Krishnamurthi number/Peterson Number.
//tc:o(n*m ) sc:O(1) n is no.of digits m is factorial
int factorial(int n){
    int ans=1;
    for(int i=1;i<=n;i++)
    {
        ans = ans *i;
    }
    return ans;

}
bool checkStrong(int n){

    int ans=1;
    int sum=0;
    int dup=n;
    while(n>0){
        int ld = n % 10;

        int res=factorial(ld);
        sum +=res;
        n = n/10;

    }
    if(sum==dup)return true;
    return false;

}

int main(){
    int n=26;
   bool ans= checkStrong(n);
   if(ans){
    cout<<n<<"is strong number";
   }else{
    cout<<n <<"is not strong number";
   }
}