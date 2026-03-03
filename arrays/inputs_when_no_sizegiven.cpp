#include<bits/stdc++.h>
using namespace std;

int main(){

    string str;
    getline(cin,str);

    vector<int> arr;

    stringstream ss(str);
    string num;
    while(getline(ss,num,' ')){
        arr.push_back(stoi(num));
    }

   int large=arr[0];
   for(int c:arr){
      if(c > large){
        large=c;
      }
   }
   cout<<"large number:"<<large<<endl;
}