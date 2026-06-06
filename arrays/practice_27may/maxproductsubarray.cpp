#include<bits/stdc++.h>
using namespace std;

//brute tc:o(n^2 ) sc:o(1);
int maxproduct(vector<int> &arr){
    int n = arr.size();
    int maxpro=arr[0];
    for(int i=0;i<n;i++){
        int product=1;
        for(int j=i;j<n;j++){
            product *=arr[j];
           maxpro = max(product ,maxpro);
        }
    }
    return maxpro;
}

//optimal solution
int maxpro(vector<int> & arr){
    int n = arr.size();
    int res=arr[0];
    int maxprod=arr[0];
    int minprod=arr[0];
    for(int i=1;i<n;i++){
        int curr= arr[i];
        if(curr <0){
            swap(maxprod,minprod);
        }

        maxprod= max(curr* maxprod,curr);
        minprod= min(curr* minprod,curr);
        res = max(res,maxprod);
    }
    return res;
}

int main(){

    vector<int> arr={1,2,-3,0,-4,-5};
   int ans= maxpro(arr);
   cout<<ans;
}