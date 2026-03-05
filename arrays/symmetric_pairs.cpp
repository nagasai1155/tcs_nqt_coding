#include<bits/stdc++.h>
using namespace std;

//brute force
void findSymmetricpairs(int n,vector<vector<int>> &arr){
    cout<<"printing all the pair which are symmetric: ";
    for(int i=0;i<n;i++){
        for(int j=i+1;j<n;j++){
            if(arr[j][0] == arr[i][1] && arr[j][1]== arr[i][0]){
                cout<<"("<<arr[i][0]<<" "<< arr[i][1]<<")"<<endl;
                break;
            }
        }
    }


    
}

//optimal solution
void findSymmetric(int n,vector<vector<int>> &arr){//tc:o(n) and sc:o(n)
    unordered_map<int,int> mpp;//store key value pairs[[1,2],[2,1]]
    for(int i=0;i<n;i++){
        int first=arr[i][0];
        int second=arr[i][1];
        if(mpp.find(second) != mpp.end() && mpp[second]==first){
            cout<<"("<<first<<","<<second<<")"<<" ";
        }

        mpp[first]=second;

    }
}

int main(){

    int n;
    cin>>n; //no.of pairs

    vector<vector<int>> pairs(n,vector<int>(2));//n rows and 2 columns

    //{{1,2},{2,1},{4,1},{1,4}}
    for(int i=0;i<n;i++){
        cin>>pairs[i][0] >> pairs[i][1];
    }
    findSymmetric(n,pairs);
}