#include<bits/stdc++.h>
using namespace std;

//abundant number means a number  should be less than it's sum of the factors or divisiors

class Solution{
    public:

    bool checkabundant(int n){

        int sum=0;
       for(int i=1;i<n;i++){
         
        if(n % i==0){
            sum +=i;
        }

       }

       if(sum > n){
        return true;
       }
       return false;


    }

};

int main(){

    int n=18;
    Solution sol;
   bool ans= sol.checkabundant(n);
   if(ans){
    cout<<"it is an abundant number";
   }else{
    cout<<"it is not ";
   }
}