#include<bits/stdc++.h>
using namespace std;

//add elements
void add_elements(vector<int> & arr,int ele,int pos){
    int n = arr.size();
    //add last to arr
    arr.push_back(ele);
    //add first to arr
    arr.insert(arr.begin(),ele);
    //add in specifi position
    arr.insert(arr.begin()+pos,ele);

}
//if array size was not given
int main(){
    string str;
    getline(cin,str);
    if(str.front()=='{' && str.back()=='}'){
          str= str.substr(1,str.size()-1);
    }
    vector<int> ans;
    stringstream ss(str);
    string num;
    while(getline(ss,num,',')){
        ans.push_back(stoi(num));
    }
    int k,pos;
    cin>>k>>pos;
    add_elements(ans,k,pos);
    for(int ele:ans){
        cout<<ele<<" ";
    }

}