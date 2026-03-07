// Count Students Scoring Above 50 in All Subjects
// Problem
// Given marks matrix N × M, count students who scored more than 50 in every subject.

// Example
// Input

// 3 3
// 70 60 80
// 65 75 45
// 90 50 70

// Check:
// Student0 → pass
// Student1 → fail
// Student2 → fail

// Output
// 1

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

    int cnt=0;
    for(int i=0;i<n;i++){
        bool pass=true;
        for(int j=0;j<m;j++){
            if(marks[i][j] <=50){
                pass=false;
                break;
            }
        }
        if(pass==true){
            cnt++;
        }
    }
    cout<<"number of students:"<<cnt;
}