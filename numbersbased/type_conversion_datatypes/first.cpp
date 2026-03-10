#include<bits/stdc++.h>
using namespace std;

int main(){
    //convert int into flaot,double,long long
    int a=4;
    float a1=(float) a;//explicit type casting
    float a11=static_cast<float>(a);//compile time conversion
    cout<<a11<<endl;
    cout<<a1<<endl;
    double a2 = (double) a;
    cout<<a2<<endl;
    long long a3 = (long long) a;
    cout<<a3<<endl;

    char a111='0';
    cout<<(int) a111<<endl;
    char na='a';
    cout<<(int)na<<endl;
    char an='A';
    cout<<(int) an<<endl;
}