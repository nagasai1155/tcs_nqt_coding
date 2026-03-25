//your are given n transactions and each has {sender reciever amouunt timestand}
//find the fraud transactions
//1.if sender,receiver and amount are same
//2.the timestamp differecne <=60 seconds
//print all fraud transactions 

#include<bits/stdc++.h>
using namespace std;

struct Transaction{
    string s1,s2;
    float amount;
    int time;
};

int main(){

    int n;
    cin>>n;
    vector<Transaction> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i].s1>>arr[i].s2>>arr[i].amount>>arr[i].time;
    }
    vector<int> fraud(n,false);
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[i].s1 == arr[j].s1 && arr[i].s2 == arr[j].s2 && arr[i].amount == arr[j].amount && abs(arr[i].time-arr[j].time) <=60){
                fraud[i]=true;
                fraud[j]=true;
            }
        }
    }
    //print
    cout<<"printing fraud transactions:";
    for(int i=0;i<n;i++){
        if(fraud[i]){
            cout<<arr[i].s1<<","<<arr[i].s2<<","<<arr[i].amount<<","<<arr[i].time<<endl;
        }
    }

    
}
