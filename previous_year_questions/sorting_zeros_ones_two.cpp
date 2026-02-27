#include<bits/stdc++.h>
using namespace std;

int main(){

    string str;
    getline(cin,str);

    stringstream ss(str);
    string temp;
    int cnt0=0,cnt1=0,cnt2=0;
    while(getline(ss,temp,',')){

       if(temp=="0") cnt0++;
       else if(temp=="1") cnt1++;
       else if(temp=="2")cnt2++;

    }
   bool flag=true;

    for(int i=0;i<cnt0;i++){
        if(!flag) cout<<",";
        cout<<"0";
        flag=false;

    }
    for(int i=0;i<cnt1;i++){
        if(!flag) cout<<",";
        cout<<"1";
        flag=false;
    }
    for(int i=0;i<cnt2;i++){
        if(!flag) cout<<",";
        cout<<"2";
        flag=false;
    }
    return 0;
}