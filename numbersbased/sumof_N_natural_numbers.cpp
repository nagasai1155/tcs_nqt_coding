#include<bits/stdc++.h>
using namespace std;

//brute force
int naturalNumbers(int n){
    int sum =0;
    for(int i=1;i<=n;i++){
        sum +=i;
    }
    return sum;
}
//recursive solution
int natural(int n){
    if(n==1) return 1;
    return n+natural(n-1);
}

int main(){
    //using formula
    int n=5;
    int x=naturalNumbers(n);
    cout<<x<<endl;
    cout<<endl;
    int ans=n*(n+1)/2;
    cout<<"sum of n natural numbers :"<<ans;
}