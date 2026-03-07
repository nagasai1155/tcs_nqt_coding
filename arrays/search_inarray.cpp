#include<bits/stdc++.h>
using namespace std;

//linear search tc:O(n) 
int searcharr(vector<int> & arr,int target){
    int n = arr.size();
    for(int i=0
        ;i<n;i++){
        if(arr[i]==target){
            return i;

        }

    }
    return -1;
}
//if array in sorted then go with binary search tc:o(log n)
int binarysearch(vector<int> &arr,int target){
    int n = arr.size();
    int low=0;
    int high=n-1;
    while(low <= high){
        int mid=low + (high-low)/2;

        if(arr[mid]==target) return mid;
        else if(arr[mid]> target){
             high = mid-1;
        }else{
            low = mid+1;
        }
    }
    return -1;
}

int main(){

    int n;
    cin>>n;
    int k;
    cin>>k;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
   int ind= binarysearch(arr,k);
   cout<<"element found at index:"<<ind<<endl;
}