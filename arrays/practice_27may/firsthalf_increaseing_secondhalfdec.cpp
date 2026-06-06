#include<bits/stdc++.h>
using namespace std;

void firstHalf(vector<int> & arr){
    int n = arr.size();
    sort(arr.begin(),arr.end());
    reverse(arr.begin(), arr.begin() + n/2);
    reverse(arr.begin()+ n/2,arr.end());

    for(int num:arr){
        cout<<num<<" ";
    }
}

int main(){

    vector<int> arr={3,4,5,2,7,4,1};
    firstHalf(arr);
}