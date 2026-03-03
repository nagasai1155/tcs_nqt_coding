#include<bits/stdc++.h>
using namespace std;

void rearrange(vector<int>&arr){//tc:o(nlogn) sc:o(1)

    sort(arr.begin(),arr.end());
    int n = arr.size();
    
    reverse(arr.begin()+ n/2,arr.end());

}

int main(){

    int n;//if size of the array was given
    cin>>n;
    vector<int> arr;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        arr.push_back(x);
    }
    rearrange(arr);
    for(int i=0;i<n;i++){
        cout<<arr[i]<<" ";
    }
}