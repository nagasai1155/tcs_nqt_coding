#include<bits/stdc++.h>
using namespace std;

//tc:o(2^n) top down approach
int fibo(int n){
    if(n==1) return 0;
    if(n==2) return 1;
    int res=fibo(n-1) + fibo(n-2);
    return res;
}

//now using memoization of dp it is also top down approach means (required answer to base case)
int fibo1(int n,vector<int> &dp){
    
    if(n==1) return 0;
    if(n==2) return 1;

    if(dp[n] !=-1) return dp[n];

    return dp[n]=fibo1(n-1,dp) + fibo1(n-2,dp);
}

//now using tabulation bootom up approach from base case to required answer
int fibo2(int n,vector<int> &dp){
    if(n==0) return 0;
    dp[0]=0;
    dp[1]=1;
    for(int i=2;i<=n;i++){
        dp[i]=dp[i-1] + dp[i-2];
    }
    return dp[n];
}
//space optimization 
int fibo3(int n){
    int prev=1;
    int prev2=0;
    for(int i=2;i<=n;i++){
        int curr=prev+ prev2;
        prev2=prev;
        prev=curr;
    }
    return prev;
}

int main(){
    int n;
    cin>>n;
    vector<int> dp(n+1,-1);
   int ans= fibo3(n);
   cout<<ans;
   return 0;
}