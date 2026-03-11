//given 3 interger distntc make them equal in one operation..
//add 1 to any two number and subtract 1 from third number
//you need to print min operatons requried to make them equal

#include<bits/stdc++.h>
using namespace std;

int countoperations(int p,int q,int r){
    if(p == q && q==r){
        return 0;
    }
    vector<int> arr={p,q,r};
    sort(arr.begin(),arr.end());

     int step=0;
     while(true){
        arr[0]+=1;
        arr[1]+=1;
        arr[2]-=1;
        step++;
        if(arr[0]==arr[1] && arr[1]==arr[2]){
            return step;
        }
        sort(arr.begin(),arr.end());
        if((arr[0]==arr[1] && arr[1]+1==arr[2]) || (arr[1]==arr[2] && arr[0]+1==arr[1])){
            return -1;
        }
        

     }
     return step;
}

int main(){

    int t;
    cin>>t;
    while(t--){
       
    int p,q,r;
    cin>>p>>q>>r;
    int ans=countoperations(p,q,r);
    cout<<ans;
    }
    
    
    
}