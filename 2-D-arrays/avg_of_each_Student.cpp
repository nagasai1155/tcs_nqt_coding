// Find Average Marks of Each Student
// Problem
// Given marks of N students and M subjects, print the average marks of each student.
// Example

// Input
// 3 3
// 70 60 80
// 65 75 85
// 90 50 70

// Output
// Student0 → 70
// Student1 → 75
// Student2 → 70

#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;

    vector<vector<int>> marks(n,vector<int>(m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>marks[i][j];
        }
    }  

    vector<double> avg(n);
    for(int i=0;i<n;i++){
        int sum =0;
        for(int j=0;j<m;j++){
            sum +=marks[i][j];
        }
        avg[i]=(double)sum/m;
    }
    for(int i=0;i<n;i++){
        cout<<i<<" "<<avg[i]<<endl;
    }
}