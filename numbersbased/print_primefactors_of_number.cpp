#include<bits/stdc++.h>
using namespace std;

bool checkprime(int n){

    int cnt=0;
    for(int i=1;i<=n;i++){
        if(n % i==0){
            cnt++;
        }

    }
    if(cnt==2){
        return true;
    }
    return false;
}

vector<int> printPrimefactors(int n){
    vector<int> gprimes;

    for(int i=2;i<=n;i++){
        if(n %i ==0){
            if(checkprime(i)){
                gprimes.push_back(i);
            }
        }
    }
    return gprimes;
}

int main(){

    int n =35;
     
   vector<int> ans= printPrimefactors(n);
   bool check=false;
   for(int ele:ans){
    if(check) cout<<",";
    cout<<ele;
    check=true;
   }
}