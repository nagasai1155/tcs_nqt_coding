#include<bits/stdc++.h>
using namespace std;

//we can use bubble sort adjacent swapping

void solve(string &s){

    int n = s.length();
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(s[j] > s[j+1]){
                char temp = s[j];
                s[j]=s[j+1];
                s[j+1]=temp;
            }
        }
    }
    cout<<"after sorting: "<<s<<endl;

}


int main(){

    string str="zyxb";
    solve(str);
    // sort(str.begin(),str.end());
    // cout<<str<<endl;
}