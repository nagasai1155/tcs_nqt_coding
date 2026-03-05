#include<bits/stdc++.h>
using namespace std;

//brute force
int removeDup(vector<int> &arr){
 
    int n = arr.size();
    unordered_set<int> st;
    int ind=0;
    for(int i=0;i<n;i++){
        if(st.find(arr[i]) == st.end()){
           
            st.insert(arr[i]);

            arr[ind]=arr[i];
            ind++;

        }
    }
    return ind;

}

//optimal solution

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

int main(){
    int n;
    cin>>n;

    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
   int ans= removeDupli(arr);
    cout<<"number of unique elements: "<<ans;
}