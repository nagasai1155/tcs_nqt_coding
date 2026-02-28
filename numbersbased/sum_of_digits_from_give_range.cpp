#include<bits/stdc++.h>
using namespace std;


// int fin(int n){
//     int sum =0;
//     sum +=n;
//     return sum;
// }
int findSum(int a,int b){//tc:o(n);sc:o(1)
    int ans=0;
    for(int i=a;i<=b;i++){
         ans +=i;
    }
    return ans;
}

int main(){
    int l1=5,l2=9;

  int ans=  findSum(l1,l2);
  cout<<"sum of between range:"<<ans<<endl;
}