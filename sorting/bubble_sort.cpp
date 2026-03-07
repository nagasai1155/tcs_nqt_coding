#include<bits/stdc++.h>
using namespace std;

//best case:o(n) avgcase:o(n^2) worstcase:o(n^2);
//swap adjacent element to bring into sorting
void ImpleBubble(vector<int> &arr){
    int n = arr.size();
    for(int i=0;i<n-1;i++){
        for(int j=0;j<n-i-1;j++){
            if(arr[j] >arr[j+1]){
                swap(arr[j],arr[j+1]);
            }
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
    ImpleBubble(arr);
    for(int c:arr){
        cout<<c<<" ";
    }
}