//implementing dutch national false
#include<bits/stdc++.h>
using namespace std;



void sort012(vector<int> &arr){

    int low=0;
    int mid=0;
    int high=arr.size()-1;

    while(mid<=high){
        if(arr[mid]==0){
            swap(arr[low],arr[mid]);
            low++;mid++;
        }else if(arr[mid]==1){
            mid++;
        }else{
            swap(arr[high],arr[mid]);
            high--;
        }
    }
}

int main(){

    string str;
    getline(cin,str);

    vector<int> arr;
    stringstream ss(str);
    string num;
    while(getline(ss,num,',')){
        
        arr.push_back(stoi(num));
    }

    sort012(arr);
    for(int i=0;i<arr.size();i++){
        if(i>0) cout<<",";

        cout<<arr[i];
    }
}
