#include<bits/stdc++.h>
using namespace std;

float avg(vector<int> &arr){
    int n = arr.size();
    int sum=0;
    for(int i=0;i<n;i++){
        sum +=arr[i];
    }
    float ans=(float)sum/n;
    return ans;
}

int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
         cin>>arr[i];
    }
   float ans= avg(arr);
   cout<<ans<<" ";
}