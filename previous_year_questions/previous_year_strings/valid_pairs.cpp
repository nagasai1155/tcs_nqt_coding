//you are give an array and x and y range ..
//1.arr[i] ,arr[j] convert them into string and concatenate
//2.then convert into number or integer
//3.cehck this converted number was lie between in x and y range
//note:pairs(i,j) and (j,i) are counted separately if both are valid;
//pairs where i==j are also allowed

#include<bits/stdc++.h>
using namespace std;

int countpairs(vector<int> &arr,int x,int y){
    int n=arr.size();
    int cnt=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++){
            string s=to_string(arr[i]) + to_string(arr[j]);
            int num=stoi(s);
            if(num >=x && num<=y){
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
    int ans=countpairs(arr,x,y);
    cout<<ans;
}