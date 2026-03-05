#include<bits/stdc++.h>
using namespace std;

float average(vector<int> &arr){
    int n= arr.size();
    int sum=0;
    for(int i=0;i<n;i++){
        sum +=arr[i];
    }
    float avg=static_cast<float>(sum)/ n;
    return avg;
}

int main(){
    int n;
    cin>>n;

    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }

   float ans= average(arr);
   cout<<ans;

}