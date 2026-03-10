#include<bits/stdc++.h>
using namespace std;

int count_digits(string &str){
    int n= str.length();
    int cnt=0;
    for(int i=0;i<n;i++){
        if(str[i] >='0' && str[i]<='9'){
             cnt++;
        }
    }
    return cnt;
}

int sum_of_digits(string &s){
 
    int sum=0;
    for(char c:s){
       sum =sum+ (c-'0');
    }
    return sum;
}

int main(){
    string str="2na3g4a8";
    string str2="1100";
   //int res= count_digits(str);
  int res1=sum_of_digits(str2);
   cout<<res1<<endl;
   //cout<<res<<endl;
}