#include<bits/stdc++.h>
using namespace std;

double findMedian(vector<int> &arr){
    int n = arr.size();
    double med;
    sort(arr.begin(),arr.end());

    if(n%2==0){
        int ind1=(n/2)-1;
        int ind2=(n/2);
        med=(double)(arr[ind1]+arr[ind2])/2;
    }else{
        int mid=(n/2);
        med=(double)arr[n/2];

    }
    
    return med;
}

int main(){
    int n;
    cin>>n;

    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    double ans=findMedian(arr);
    cout<<ans;

}