#include<bits/stdc++.h>
using namespace std;

int findmostfreqele(vector<int> & arr){
    unordered_map<int,int> mpp;
    for(int ele:arr){
        mpp[ele]++;
    }
    int maxi=0;
    int cnt=0;
    int ans;
    for(int i=0;i<arr.size();i++){
        if(mpp[arr[i]] > maxi){
            maxi=mpp[arr[i]];
            ans=arr[i];
            cnt++;
        }
    }
    if(cnt==1) return -1;
    
    return ans;
}
int main(){
   //size was not given
   string str;
   getline(cin,str);
   vector<int> arr;
   stringstream ss(str);
   string num;
   while(getline(ss,num,' ')){
      arr.push_back(stoi(num));
   }

   int ans=findmostfreqele(arr);
   cout<<ans;
}