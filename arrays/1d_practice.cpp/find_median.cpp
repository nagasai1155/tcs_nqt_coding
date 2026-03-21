#include<bits/stdc++.h>
using namespace std;

float findmed(vector<int> &arr){
    int n = arr.size();
    //to find median the array should be in sorted
    sort(arr.begin(),arr.end());
    float ans;
    if(n % 2==0){
        int ind1=(n/2) -1;
        int ind2=n/2;
          ans = (float)(arr[ind1] + arr[ind2])/2;
    }else{
        int ind3=n/2;
         ans = (float) arr[ind3];
    }
    return ans;
}

//find median
int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

    int ans=findmed(arr);
    cout<<ans<<endl;
}