#include<bits/stdc++.h>
using namespace std;

int rangesum(int i,int j){

    int res=(j*(j+1)/2 ) - (i*(i-1)/2);
    return res;
}

int main(){
    int i,j;
    cin>>i>>j;
    if(i>=j || i<=0 || j>10000){
        cout<<"invalid i & j"<<endl;
    }else  cout<<rangesum(i,j);
   

    //1.this was the easy code
    // int sum=0;
    // for(int k=i;k<=j;k++){
    //     sum +=k;
    // }
    // cout<<sum<<endl;
}