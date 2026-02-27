#include<bits/stdc++.h>
using namespace std;

int checkevenodd(int n){
    if(n %2==0){
        return 1;
    }
    return 0;
}
//using bitwise and & 
int checkevenodd1(int n){//tc:o(1)
    if((n & 1)==0){
        return 1;
    }
    return 0;
}


int main(){
    int n=20;
   int ans= checkevenodd1(n);
   if(ans==1){
    cout<<"even"<<endl;
   }else{
    cout<<"odd"<<endl;
   }
}