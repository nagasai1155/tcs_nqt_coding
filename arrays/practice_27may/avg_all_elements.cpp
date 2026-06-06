#include<bits/stdc++.h>
using namespace std;

float avg(vector<int> & arr){
    int sum=0;
    int n = arr.size();
    for(int i=0;i<n;i++){
        sum +=arr[i];
    }
    float ans=static_cast<float>(sum)/n;
    return ans;
}
int main(){
    int n;
    cin>>n;

    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    float ans=avg(arr);
    cout<<"avg: "<<ans<<endl;
}