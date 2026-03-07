#include<bits/stdc++.h>
using namespace std;

//bestcase:o(n^2) avg:o(n^2) and worstcase:o(n^2)
//find the smallest element and swap into inthe first place
void implesele(vector<int> &arr){
    int n=arr.size();
    for(int i=0;i<n-1;i++){
        int minind=i;
        for(int j=i+1;j<n;j++){
            if(arr[j]<arr[minind]){
                minind=j;
            }
        }
        swap(arr[minind],arr[i]);
    }

}

int main(){
    int n;
    cin>>n;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    implesele(arr);
    for(int c:arr){
        cout<<c<<" ";
    }
}