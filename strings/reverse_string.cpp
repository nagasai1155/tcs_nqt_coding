#include<bits/stdc++.h>
using namespace std;

//1.brute force tc:o(n) and sc:O(n);
string revString(string &s){
    
    stack<char>st;
    for(int i=0;i<s.length();i++){
        st.push(s[i]);
    }
    int i=0;
    while(!st.empty()){
        s[i]=st.top();
        st.pop();
        i++;
    }
    return s;

}

//optimal solution

void swaps(char &a,char &b){

    char temp=a;
    a=b;
    b=temp;


}

string optimal_Reverse(string & s){//tc:o(n) sc:O(1)

    int i=0;
    int j=s.length()-1;

    while(i<j){
        swaps(s[i],s[j]);
        i++;
        j--;
    }
    return s;
}

int main(){
    string s="I am iron man";
   string ans= optimal_Reverse(s);
   cout<<ans<<endl;
}