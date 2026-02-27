#include<bits/stdc++.h>
using namespace std;

vector<int> factors(int n){
 
    vector<int> res;

    for(int i=1;i<=n;i++){
       if(n % i==0){
    res.push_back(i);
       }
    }
    return res;
}


int main(){
    int n=6;
    vector<int> ans=factors(n);
    cout<<"[";
    for(int i=0;i<ans.size();i++){
        
        cout<<ans[i];
        if(i != ans.size()-1){
            cout<<",";
        }
        
    }
    cout<<"]";
}