#include<iostream>
#include<bits/stdc++.h>
using namespace std;

int main(){

//if size of array was not given  and space separated values as input and comma separated values in input

   string str;
   getline(cin,str);
   vector<int> arr;

   stringstream ss(str);
   string num;
   while(getline(ss,num,' ')){//"1 2 3 4 5"
    arr.push_back(stoi(num));
   }

//    while(getline(ss,num,',')){
//     arr.push_back(stoi(num));
//    }

   for(int ele:arr){
    cout<<ele<<" ";
   }



   return 0;
}