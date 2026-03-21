#include<bits/stdc++.h>
using namespace std;
int main(){

    int TI;
    cin>>TI;
    cin.ignore();
    unordered_map<string,int>mpp;
    vector<string> v;
    int texp=0;
    while(true){
        string s;
        getline(cin,s);
        if(s=="done") break;
        int exp;
        cin>>exp;
        cin.ignore();
        if(mpp.find(s) == mpp.end()){//if s previous not present in the map then push
            v.push_back(s);
        }
        texp +=exp;
        mpp[s] = mpp[s] + exp;

    }
    cout<<"total income:"<<TI<<endl;
    cout<<"total exprenses:"<<texp<<endl;
    cout<<"total savings:"<<(TI-texp)<<endl;
    for(string ss:v){
        cout<<ss<<":"<<mpp[ss]<<endl;
    }
}