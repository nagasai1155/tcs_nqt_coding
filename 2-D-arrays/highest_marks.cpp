// Find Student with Highest Total Marks
// Problem
// Given marks of students in N subjects, find the student with highest total marks
// If multiple students have the same total, print the first one.
// Example

// Input
// 3 3
// 70 60 80
// 65 75 85
// 90 50 70

// Student totals
// Student0 → 210
// Student1 → 225
// Student2 → 210

// Output
// Student 1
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
    vector<int> total(n);
    for(int i=0;i<n;i++){
        int sum=0;
        for(int j=0;j<m;j++){
            sum +=marks[i][j];
        }
        total[i]=sum;
    }

    int high=total[0];
    int ind=0;
    for(int i=1;i<n;i++){
         if(total[i] > high){
            high = total[i];
            ind=i;
         }
    }
    cout<<"student:"<<ind<<":"<<high<<endl;
}