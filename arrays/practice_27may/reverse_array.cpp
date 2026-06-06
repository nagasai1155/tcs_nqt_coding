#include<bits/stdc++.h>
using namespace std;

//brute force
void rev(vector<int> &arr){
     
    int n = arr.size();
    stack<int> st;
    for(int i=0;i<n;i++){
        st.push(arr[i]);
    }
    int ind=0;
   while(!st.empty()){
        arr[ind]=st.top();
        st.pop();
        ind++;
   }


}

//optimal solution
void rev1(vector<int> &arr){
    int n = arr.size();
    int i=0;
    int j=n-1;
    while(i<j){
           swap(arr[i],arr[j]);
           i++;j--;
    }
}

int main(){
    string str;
    getline(cin,str);
    vector<int> arr;
    stringstream ss(str);
    string num;
    while(getline(ss,num,' ')){
        arr.push_back(stoi(num));
    }
    rev1(arr);
    for(int ele:arr){
        cout<<ele<<" ";
    }
}