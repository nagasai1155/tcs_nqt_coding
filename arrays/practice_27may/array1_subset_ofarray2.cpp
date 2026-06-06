#include<bits/stdc++.h>
using namespace std;

//brute
bool findSubset(vector<int> & arr1,vector<int> &arr2){
    int n1=arr1.size();
    int n2=arr2.size();
    for(int i=0;i<n1;i++){
        bool ans=false;

        for(int j=0;j<n2;j++){
            if(arr1[i]==arr2[j]){
                ans=true;
                break;
            }
        }
    
    if(ans==false){
        return false;
    }
   }
   return true;
}
//optimal code
bool bs(vector<int> &arr,int ele){
    int n = arr.size();
    int low=0;
    int high=n-1;
    while(low <= high){
        int mid= low+ (high-low)/2;
        if(arr[mid]==ele) return true;
        else if(arr[mid]<ele){
            low = mid+1;
        }else{
            high = mid-1;
        }
    }
    return false;
}
bool isSubset(vector<int> &arr1, vector<int> &arr2){
    sort(arr2.begin(),arr2.end());
    for(int i=0;i<arr1.size();i++){
        bool present=bs(arr2,arr1[i]);

    
    if(present){
        return true;
    }
}
    return false;
}





int main(){

    string str;
    getline(cin,str);
    vector<int> arr1;

    stringstream ss(str);
    string num;
    while(getline(ss,num,' ')){
    arr1.push_back(stoi(num));
    }

    string str2;
    getline(cin,str2);
    vector<int> arr2;

    stringstream ss2(str2);
    string num2;
    while(getline(ss2,num2,' ')){
    arr2.push_back(stoi(num2));
    }

    bool ans=isSubset(arr1,arr2);
    if(ans){
        cout<<"subset"<<endl;
    }else{
        cout<<"not subset"<<endl;
    }



}