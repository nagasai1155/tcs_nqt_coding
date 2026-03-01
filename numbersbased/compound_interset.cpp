#include<bits/stdc++.h>
using namespace std;

int main(){
    //coumpund interest = p(1 + r/100)^t-p
    float p,r,t,ci,amount;
    cin>>p>>r>>t;
    ci=p * pow((1+r/100),t);
    amount=ci-p;
    cout<<"compund interest= "<<amount<<endl;

}