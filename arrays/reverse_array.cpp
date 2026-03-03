#include<bits/stdc++.h>
using namespace std;

//brute force
void rev1(vector<int> &arr){
    int n=arr.size();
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

//optimal solutin with two pointers
void rev2(vector<int> &arr){
    int n= arr.size();
    int i=0;int j=n-1;
    while(i<j){
        swap(arr[i],arr[j]);
        i++;
        j--;
    }
}
int main(){
    //if array size was not given in question or problem statement and input :{1,3,4,5}
    string str;
    getline(cin,str);
    
    // if(str.front()=='{' && str.back()=='}'){
    //     str= str.substr(1,str.length()-1);
    // }
    
    vector<int> arr;
    stringstream ss(str);
    string num;
    while(getline(ss,num,',')){
        arr.push_back(stoi(num));
    }
    // reverse(arr.begin(),arr.end());
    // for(int c:arr){
    //     cout<<c<<' ';
    // }

    rev2(arr);

    for(int c:arr){
        cout<<c<<" ";
    }


}