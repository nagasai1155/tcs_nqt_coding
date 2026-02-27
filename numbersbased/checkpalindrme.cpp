#include<bits/stdc++.h>
using namespace std;

bool checkpalindrome(int num){
    int dup=num;
    int rev=0;
    while(num>0){
        int ld = num%10;
        rev = (rev * 10) + ld;
        num /=10;
    }
    if(rev==dup){
        return true;
    }
    return false;
}



int main(){
    int n;
    cin>>n;
   bool ans= checkpalindrome(n);
   if(ans){
    cout<<"number is palindrome"<<endl;
   }else{
    cout<<"number is not palindrom"<<endl;
   }
}