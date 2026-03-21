#include<bits/stdc++.h>
using namespace std;

void sorthalfascanddesc(vector<int> & arr){
    int n = arr.size();
    sort(arr.begin(),arr.end());
    reverse(arr.begin() + n/2,arr.end());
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

    sorthalfascanddesc(arr);
    for(int c:arr){
        cout<<c<<",";
    }
}