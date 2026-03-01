#include<bits/stdc++.h>
using namespace std;

string reverseWords(string &str,  int left,int right){
    while(left<right){
        swap(str[left],str[right]);
        left++;right--;
    }
    return str;
}

int main(){
    string str="naga sai";//output:agan ias
    int n = str.length();
    int start=0;
   // cout<<n;
    for(int i=0;i<=n;i++){
        if(str[i]==' ' || i==n){
            reverseWords(str,start,i-1);
            start = i+1;
        }
    }
   
    cout<<str<<endl;

}