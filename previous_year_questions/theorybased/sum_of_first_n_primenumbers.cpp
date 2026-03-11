#include<bits/stdc++.h>
using namespace std;

// bool isPrime(int n){
//     int cnt=0;
//     if(n<=1) return false;
//     for(int i=1;i<=n;i++){
//         if(n % i==0){
//             cnt++;
//         }
//     }
//     if(cnt==2) return true;
    
//     return false;
// }
bool isPrime(int n){
    if(n<=1) return false;
    for(int i=2;i*i<=n;i++){
        if(n % i==0){
            return false;
        }
    }
    return true;
}
int sumprime(int n){
    if(n<1)return -1;
    int ans=0;
    int cnt=0;
    for(int i=2;cnt<n;i++){
       if( isPrime(i)){
              ans +=i;
              cnt++;
       }
    }
    return ans;
}

int main(){
    int n;
    cin>>n;

   cout<< sumprime(n);
}