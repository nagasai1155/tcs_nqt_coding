#include<bits/stdc++.h>
using namespace std;


//using max library
void findgreater(int a,int b,int c){
    
    cout<<"big number:"<<max({a,b,c})<<" "<<"or:"<<max(a,max(b,c));
}
//using if and else

void findlarge(int a,int b,int c){
    if(a > b && a >c){
        cout<<"a is greater: "<<a<<endl;
    }else if(b > a && b > c){
        cout<<"b is greater: "<<b<<endl;
    }else{
        cout<<"c is greater: "<<c<<endl;
    }
}

int main(){
    int a=3,b=2,c=8;
    findlarge(a,b,c);
}