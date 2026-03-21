#include<bits/stdc++.h>
using namespace std;
bool checkSubset(vector<int> &arr1,vector<int> &arr2){

    int n=arr1.size();
    int m=arr2.size();
    for(int i=0;i<n;i++){
        bool check=false;
        for(int j=0;j<m;j++){
            if(arr1[i]==arr2[j]){
                check=true;
                break;
            }
        }
        if(check==false){
            return false;
        }
    }
    return true;

}

//optimal
bool bs(int ele,vector<int> &arr2){
    int low=0;
    int high=arr2.size()-1;
    while(low <= high){
        int mid=low + (high-low)/2;
        if(arr2[mid]==ele){
            return true;
        }else if(arr2[mid]< ele){
            low = mid+1;
        }else{
            high = mid-1;
        }
    }
    return false;
}
bool sub(vector<int> & arr1,vector<int> arr2){
    sort(arr2.begin(),arr2.end());
    for(int i=0;i<arr1.size()-1;i++){
        bool ans=bs(arr1[i],arr2);
        if(ans==false){
            return false;
        }
    }
    return true;
}

int main(){
    int n,m;
    cin>>n>>m;
    vector<int> arr1(n);
    vector<int> arr2(m);
    for(int i=0;i<n;i++){
        cin>>arr1[i];
    }
    for(int i=0;i<m;i++){
        cin>>arr2[i];
    }
   bool ans= checkSubset(arr1,arr2);
   if(ans){
    cout<<"arr1 is subset of arr2"<<endl;
   }else{
    cout<<"arr1 is not subset"<<endl;
   }
}