//a number which is divisible by it's own sum of the digits is know as harshad number
#include<bits/stdc++.h>
using namespace std;

//brute force
bool isharshad(int n){//tc:O(n) sc:o(1)

    int sum =0;
    while(n >0){
        int ld = n %10;
        sum +=ld;
        n /=10;

    }
    if(n %sum ==0){
        return true;
    }
    return false;
}

//optimal convert n into string and add each character into sum and check the condition of harshad

bool harshad(int n){
    string s= to_string(n);
    int sum =0;
    for(int i=0;i<s.length();i++){
        sum = sum + s[i]-'0';
    }
    if(n % sum ==0 ) return true;
    return false;

}

int main(){

    int n=24;
  bool ans=  harshad(n);
  if(ans) {
    cout<<"it is harshad number:";
  }else{
    cout<<"its is not ";
  }
}