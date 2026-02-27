#include<iostream>
#include<bits/stdc++.h>
using namespace std;

class Solution{//tc :o(nsqrt(b)) sc:o(k);
    public:
    bool checkPrime(int n){
        int cnt=0;
        for(int i=1;i<=n;i++){
            if(n %i ==0){
                cnt++;
            }
        }
        if(cnt==2){
            return true;
        }
        return false;

    }
    public:
    vector<int> rangePrime(int a,int b){
        vector<int> ans;
        for(int i=a;i<=b;i++){
            if(checkPrime(i)){
                ans.push_back(i);
            }
        }
        return ans;

    }
};


int main(){
    int a=22; int b=200;
    Solution sol;
    vector<int> pri=sol.rangePrime(a,b);
    cout<<"primes"<<endl;
    for(int i=0;i<pri.size();i++){
        cout<<pri[i]<<" ";
    }

}