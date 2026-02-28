#include<bits/stdc++.h>
using namespace std;

int fact(int n){
    int ans=1;
    for(int i=1;i<=n;i++){
        ans = ans*i;
    }
    return ans;
}

int findPer(int n,int r){
    int firstpart=fact(n);
    int nn=n-r;
    int secondpart=fact(nn);
    return firstpart/secondpart;
}
//optimal tc:o(r)

int findPer1(int n, int r) {
    int ans = 1;
    for (int i = 0; i < r; i++) {
        ans *= (n - i);
    }
    return ans;
}

int main(){
    //permutation formulat n!/(n-r)!

    int n=5,r=3;
    int ans=findPer(n,r);
    cout<<ans;
}