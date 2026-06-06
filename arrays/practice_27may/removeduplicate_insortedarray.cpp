#include<bits/stdc++.h>
using namespace std;

int removedup(vector<int> &arr){
    int n = arr.size();
    unordered_set<int> st;
    int ind=0;
    for(int i=0;i<n;i++){
        if(st.find(arr[i]) == st.end()){
            st.insert(arr[i]);
            arr[ind++]=arr[i];
        }
    }
    return ind;
}
int removeDupli(vector<int> &arr){
    int i=0;
    int n=arr.size();
    for(int j=1;j<n;j++){
        if(arr[j] !=arr[i]){
            i++;
            arr[i]=arr[j];
           
        }
    }
    return i+1;
}
int remdup(vector<int> &arr){
    int i=0;
    for(int j=1;j<arr.size();j++){
        if(arr[i] !=arr[j]){
            i++;
            arr[i]=arr[j];
            
        }
    }
    return i+1;
}
int main(){
    vector<int> arr={1,1,2,4,5,6,6,7,7,8};
    int ans=remdup(arr);
    cout<<ans<<endl;
}