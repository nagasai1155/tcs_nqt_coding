// Find Subject with Highest Average
// Problem
// Given marks matrix N × M, find the subject having the highest average marks.
// Example
// Input
// 3 3
// 70 60 80
// 65 75 85
// 90 50 70

// Subject averages
// Subject0 → 75
// Subject1 → 61.67
// Subject2 → 78.33

// Output
// Subject 2

#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;//n->students m->subjects
    vector<vector<int>> marks(n,vector<int>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>marks[i][j];
        }
    }

    vector<double>avg(m);
    for(int i=0;i<m;i++){
        int sum = 0;
        for(int j=0;j<n;j++){
            sum +=marks[j][i];
        }
        avg[i]=(double)sum/n;
    }

    int high=avg[0];
    int ind=0;
    for(int i=1;i<m;i++){
        if(avg[i]>high){
            high=avg[i];
            ind=i;
        }
    }
    cout<<"subject:"<<ind<<" "<<"total:"<<high<<endl;
}