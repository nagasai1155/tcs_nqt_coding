#include<bits/stdc++.h>
using namespace std;

int findEquli(vector<int> &arr){
    int n = arr.size();
    int totalsum=0;
    for(int i=0;i<n;i++){
        totalsum+=arr[i];
    }
    int leftsum=0,rightsum=totalsum;
    for(int i=0;i<n;i++){
        rightsum -=arr[i];

        if(leftsum == rightsum) return i;

        leftsum +=arr[i];
    }
    return -1;
}

int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

   int fi= findEquli(arr);
   cout<<fi<<" ";
}