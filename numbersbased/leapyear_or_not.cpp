#include<bits/stdc++.h>
using namespace std;

//finding leap year or not using arthmetic way
//1.if year is divisible by 400 it is leap year
//2.if year shold be is divisible by 4 but not by 100 

void findlearpyear(int year){

    if(year%400 == 0 || (year%4==0 && year %100 !=0)){
        cout<<year<<" is leap year"<<endl;
    }else{
        cout<<"not leapyear"<<endl;
    }

}

int main(){

    int year=2028;
    findlearpyear(year);


}