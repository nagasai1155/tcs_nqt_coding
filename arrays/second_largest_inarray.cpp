#include<bits/stdc++.h>
using namespace std;
//better
void findsecondlarge(int n,vector<int> &arr){

    int large=arr[0];
    int slarge=INT_MIN;
    for(int i=0;i<n;i++){
        if(arr[i] > large){
            large=arr[i];
        }
    }
    for(int i=0;i<n;i++){
        if(arr[i]>slarge && arr[i] !=large){
            slarge=arr[i];
        }
    }
    cout<<"second largest:"<<slarge<<"large:"<<large<<endl;
}

//optimal
void findsecondlarge1(vector<int> &arr){
    int slarge=INT_MIN;
    int ssmall=INT_MAX;
    int large=INT_MIN;
    int small=INT_MAX;

    if(arr.size()<2){
        cout<<"NOT POSSIBLE";
    }
    for(int i=0;i<arr.size();i++){
        if(arr[i]>large){
            slarge=large;
            large=arr[i];
        }else if(arr[i]>slarge && arr[i]!=large){
            slarge=arr[i];
        }
        
        if(arr[i]<small){
            ssmall=small;
            small=arr[i];
        }else if(arr[i]<ssmall && arr[i] !=small){
            ssmall=arr[i];
        }
    }
    cout<<"second large:"<<slarge<<" "<<"second small:"<<ssmall;

    
}

int main(){
    // int n;
    // cin>>n;
    // vector<int> arr;
    // for(int i=0;i<n;i++){
    //     int x;
    //     cin>>x;
    //     arr.push_back(x);
    // }
    
    //if size of array was not given by tcs then follow this
    string str;
    getline(cin,str);
    vector<int> arr;
    stringstream ss(str);
    string  num;
    while(getline(ss,num,' ')){
        arr.push_back(stoi(num));
    }
    //find secondlargest brture force will be sort() retur  arr[n-2] if not duplicates
    findsecondlarge1(arr);


}