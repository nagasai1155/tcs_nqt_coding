#include<bits/stdc++.h>
using namespace std;


//given range l and r (inclusive)
//1.number should be divisble /7
//2.it is not divisible by 5
//3.it is not palindrome
//4.it does not contain any repeated digits
//your task is to print all the crytic number  if no such number print -1;
bool repeatedDig(int num){
    vector<int> ans(10,0);
    while(num >0){
        int ld=num%10;
        ans[ld]++;
        num =num/10;
    }
    for(int i=0;i<10;i++){
        if(ans[i] >1){
            return true;
        }
    }
    return false;
}

bool isPalindrome(int num){
    int res=0;
    int dup=num;
    while(num >0){
        int ld=num %10;
        res = (res*10)+ld;
        num = num/10;
    }
    return res==dup;
}


int main(){
    int l,r;
    cin>>l>>r;
    vector<int> ans;
     for(int i=l;i<=r;i++){

        if(i%7==0 && i%5!=0 && isPalindrome(i)==false && repeatedDig(i)==false){
            ans.push_back(i);
        }
    }
bool flag=false;
cout<<"(";
    for(int c:ans){
        if(flag==true) cout<<",";
        cout<<c;
        flag=true;
    }
    cout<<")";
   

}