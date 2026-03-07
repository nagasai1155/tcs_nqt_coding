// Find Student with Maximum Marks in Any Subject
// Problem
// Given marks matrix N × M, find:

// the student index

// the subject index

// where the maximum mark occurs.

// Example
// Inpu
// 3 3
// 70 60 80
// 65 75 85
// 90 50 70

// Maximum
// 90 → Student2 Subject0
// Output

// 2 0
// Concept
// Global max in matrix
// // Track indices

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
    int maxi=INT_MIN;
    int sub=0;
    int stu=0;
    for(int i=0;i<n;i++){
          for(int j=0;j<m;j++){
            if(marks[i][j]> maxi){
                maxi=marks[i][j];
                stu=i;
                sub=j;
            }
           
          }
          
    }
    cout<<"max marks"<<maxi<<endl;
    cout<<"student:"<<stu<<" "<<"subject"<<sub;
}

