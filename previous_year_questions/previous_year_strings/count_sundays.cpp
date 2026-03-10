// Problem Restatement
// Jack wants to count how many Sundays fall in the first n days of a month, given the starting day of the month (like "mon", "tue", etc.).
// Input:

// A string representing the starting day of the month.

// An integer n (number of days from the start of the month to consider).

// Output:

// An integer representing the number of Sundays in those n days.

// Example:

// text
// Input:
// mon
// 13

// Output:
// 2

#include<bits/stdc++.h>
using namespace std;

int main(){
    string day;
    getline(cin,day);
    
    int n;
    cout<<"no of days:";
    cin>>n;
      
    map<string,int> mpp;
    mpp["mon"]=0;
    mpp["tue"]=1;
    mpp["wed"]=2;
    mpp["thu"]=3;
    mpp["fri"]=4;
    mpp["sat"]=5;
    mpp["sun"]=6;

    int startind=mpp[day];
    int cntsum=0;
    for(int i=0;i<n;i++){
        if((startind+i) % 7 ==6){
            cntsum++;
        }
    }
    cout<<cntsum;




}