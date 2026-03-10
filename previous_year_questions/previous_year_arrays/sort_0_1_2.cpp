#include<bits/stdc++.h>
using namespace std;

void sortll(vector<int> &arr){
    int n = arr.size();
    int cnt0=0,cnt1=0,cnt2=0;
    for(int i=0;i<n;i++){
        if(arr[i]==0) cnt0++;
        else if(arr[i]==1) cnt1++;
        else cnt2++;
    }
    int ind=0;
    for(int i=0;i<cnt0;i++){
        arr[ind]=0;
        ind++;
    }
    for(int i=0;i<cnt1;i++){
        arr[ind]=1;
        ind++;
    }
    for(int i=0;i<cnt2;i++){
        arr[ind]=2;
        ind++;
    }

}
//optimal solution dutch national falg

void dnf(vector<int> &arr){

    int n = arr.size();
    int low=0;//positoin for 0
    int mid=0;//current position
    int high=n-1;//position for next 2;
    while(mid<=high){
        if(arr[mid]==0){
            swap(arr[low],arr[mid]);
            low++;
            mid++;
        }else if(arr[mid]==1){
            mid++;
        }else{
            swap(arr[mid],arr[high]);
            high--;
        }
    }
}

int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    dnf(arr);
    for(int num:arr){
        cout<<num<<" ";
    }
}