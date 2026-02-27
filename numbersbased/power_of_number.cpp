#include<bits/stdc++.h>
using namespace std;

double power(int x,int n){//tc:o(|n|) sc:o(1)
    double ans=1;
    if(x==0 || x==1) return x;
   bool negative=false;
    if(n<0){
     negative=true;
     n=-n;
    }

    for(int i=0;i<n;i++){
        ans = ans*x;
    }
    if(negative){
        ans=1.0/ans;
    }
    return ans;
}

int main(){
    int x=2,n=-5;
    double ans=power(x,n);
    cout<<ans<<endl;
}