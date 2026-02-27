//A perfect number is defined as a number that is the sum of its proper divisors ( all its positive divisors excluding itself).
#include<bits/stdc++.h>
using namespace std;
bool perfectnumber(int n){
    int sum=0;
    int dup=n;
    for(int i=1;i<n;i++){
        if(n %i==0){
            cout<<i<<" ";
            sum +=i;
           
        }
        
    }
    return sum==dup;
}


int main(){
    int n=6;
    bool ans=perfectnumber(n);
    if(ans){
        cout<<"perfect number"<<endl;
    }else{
        cout<<"not perfect number"<<endl;
    }
}