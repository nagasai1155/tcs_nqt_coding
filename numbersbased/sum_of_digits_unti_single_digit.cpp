#include<bits/stdc++.h>
using namespace std;

//sum of digtis of an number until it becoame singl unit or single digit then return that single digit

int sumof(int n){//tc:o(d*n);sc:o(1)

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
//most optiomal tc:O(1) sc:O(1)

 // Function to find digital root using formula
    int addDigits(int num) {
        // If number is zero, digital root is zero
        if (num == 0)
            return 0;

        // Use digital root formula: 1 + (num - 1) % 9
        return 1 + (num - 1) % 9;
    }

int main(){
  
    int n=529;
   int ans= addDigits(n);
   cout<<ans;
       
}