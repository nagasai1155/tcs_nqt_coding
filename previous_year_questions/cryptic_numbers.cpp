//given range l and r (inclusive)
//1.number should be divisble /7
//2.it is not divisible by 5
//3.it is not palindrome
//4.it does not contain any repeated digits
//your task is to print all the crytic number  if no such number print -1;

#include<bits/stdc++.h>
using namespace std;
bool isnotpalind(int num){
    int dup=num;
    int nnew=0;
    while(num > 0){
        int ld=num%10;
        nnew = (nnew *10) +ld;
        num /=10;


    }
    return dup!=nnew;
}
bool repeateddigits(int num){

    vector<int> freq(10,0);
    while(num>0){
        int ld=num%10;
        freq[ld]++;
        num /=10;
    }
    
    for(int i=0;i<10;i++){
        if(freq[i]>1){
            return true;
        }
    }
   
    return false;
}

void printcrytic(int l,int r){
bool found=false;
bool flag=true;
    for(int i=l;i<=r;i++){
        if(i % 7==0 && i% 5 !=0 && isnotpalind(i) && repeateddigits(i)==false){

            if(!flag)cout<<",";
            cout<<i;
            found=true;
            flag=false;
        }
    }
    if(!found)cout<<-1<<endl;
}

int main(){
    int l,r;
    cin>>l>>r;
    printcrytic(l,r);
}