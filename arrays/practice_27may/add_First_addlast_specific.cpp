#include<bits/stdc++.h>
using namespace std;

void addele(int ele,int post, vector<int> & arr){
    int n = arr.size();
    arr.push_back(ele);
    arr.insert(arr.begin(),ele);
    arr.insert(arr.begin()+ post,ele);
}

int main(){
    int ele;
    cin>>ele;
    int post;
    cin>>post;
    cin.ignore();

    string str;
    getline(cin,str);
    
    vector<int> arr;
    stringstream ss(str);
    string num;
    while(getline(ss,num,' ')){
        arr.push_back(stoi(num));

    }
    addele(ele,post,arr);
    for(int ele:arr){
        cout<<ele<<" ";
    }

}