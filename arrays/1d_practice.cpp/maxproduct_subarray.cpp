#include<bits/stdc++.h>
using namespace std;

//brute force
int maxproduc(vector<int> &arr){
    int n = arr.size();
    int maxval=arr[0];
    for(int i=0;i<n;i++){
        int pro=1;
        for(int j=i;j<n;j++){
            pro *=arr[j];
            maxval=max(maxval,pro);
        }
    }
    return maxval;

}
//optimal code
int maxpro(vector<int> &arr){
    int n = arr.size();
    int maxproc=arr[0];
    int minproc=arr[0];
    int res=arr[0];
    for(int i=1;i<n;i++){
        if(arr[i] < 0) swap(maxproc,minproc);//to get large positive with two neg numbers;
        maxproc= max(maxproc,arr[i]*maxproc);
        minproc=min(minproc,arr[i]*minproc);

            res = max(res,maxproc);
    }
    return res;
}

int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
  int ans=   maxpro(arr);
  cout<<ans<<endl;
}