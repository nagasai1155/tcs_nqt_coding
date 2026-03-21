#include<bits/stdc++.h>
using namespace std;

int countvalid(vector<int> &arr,int x,int y){
    int n=arr.size();
    int cnt=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            string s=to_string(arr[i]) + to_string(arr[j]);
            int num=stoi(s);
            if(x <= num && num<=y){
                cnt++;
            }
        }
    }
    return cnt;
}

int main(){
    int n;
    cin>>n;
    int x,y;
    cin>>x>>y;
    vector<int> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
   cout<< countvalid(arr,x,y);
}