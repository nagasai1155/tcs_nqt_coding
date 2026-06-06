#include<bits/stdc++.h>
using namespace std;


int findMax(vector<int> & ans){
    int n = ans.size();
    unordered_map<int,int> mpp;
    for(int num:ans){
        mpp[num]++;
    }
    int maxfreeq=0;
    for(auto it:mpp){
        maxfreeq=max(maxfreeq,it.second);
    }

    int ele=-1;
    int maxcount=0;
    for(auto it:mpp){
        if(it.second == maxfreeq){
            maxcount++;
            ele=it.first;
        }
    }
    if(maxcount > 1){
        return ans[0];
    }
    return ele;

}

int main(){
    //if tcs does not given size of the array
    string str;
    getline(cin,str);
    vector<int> ans;

    stringstream ss(str);
    string num;
    while(getline(ss,num,' ')){
        ans.push_back(stoi(num));
    }

    int ans1=findMax(ans);
    cout<<ans1<<" ";
}