#include<bits/stdc++.h>
using namespace std;

int findMedian(vector<int> &arr){
    int n = arr.size();
    sort(arr.begin(),arr.end());
    double med;
    if(n % 2==0){
        int ind1=(n/2)-1;
        int ind2=(n/2);
        med=(double)(arr[ind1]+arr[ind2])/2;
    }else{
        int ind=n/2;
        med =(double)arr[ind]; 

    }
    return med;
    
}

int main(){
    string str;
    getline(cin,str);
    vector<int> arr;
    stringstream ss(str);
    string num;
    while(getline(ss,num,' ')){
        arr.push_back(stoi(num));
    }
    int ans=findMedian(arr);
    cout<<ans<<" ";
}
