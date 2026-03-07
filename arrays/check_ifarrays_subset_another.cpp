#include<bits/stdc++.h>
using namespace std;

bool checkSubset(vector<int> &arr1,vector<int> &arr2){
    
    for(int i=0;i<arr1.size();i++){
        bool found=false;
        for(int j=0;j<arr2.size();j++){
            if(arr1[i]==arr2[j]){
            found=true;
            break;
        }
        }
         if(found==false){
        return false;
    }
    }
   
    return true;
}

//optimal code
bool bs(int ele,vector<int> &arr2){
    int low=0;
    int high=arr2.size()-1;
    while(low <=high){
        int mid=low + (high-low)/2;
        if(arr2[mid]==ele) return true;
        else if(arr2[mid]<ele){
            low = mid+1;
        }else{
            high = mid-1;
        }
    }
    return false;

}
bool checkSub(vector<int> &arr1,vector<int> &arr2){

    sort(arr2.begin(),arr2.end());
    for(int i=0;i<arr1.size();i++){
        bool present=bs(arr1[i],arr2);
        if(present==false){
            return false;
        }
    }
    return true;
}

int main(){

    vector<int> arr1={1,2,3,4,5,66};
    vector<int> arr2={10,22,1,2,3,9,4,21,5};
   bool ans= checkSub(arr1,arr2);
  if(ans){
    cout<<"it is an subset of another:"<<endl;
  }else{
    cout<<"it is not a subset"<<endl;
  }
}