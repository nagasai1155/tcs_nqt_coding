//right rotate my k time
#include<bits/stdc++.h>
using namespace std;

void rotateright(vector<int> &arr,int k){
    int n = arr.size();
    k = k%n;
    //vector<int> ={1,2,3,4}

    reverse(arr.begin(),arr.end());
    reverse(arr.begin(),arr.begin()+k);
    reverse(arr.begin()+k,arr.end());

    
}
void rotateleft(vector<int> &arr,int k){
    int n = arr.size();
    k = k%n;
    reverse(arr.begin(),arr.begin()+k);
    reverse(arr.begin()+k,arr.end());
    reverse(arr.begin(),arr.end());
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

    
    rotateleft(arr,k);
    for(int c:arr){
        cout<<c<<" ";
    }
}