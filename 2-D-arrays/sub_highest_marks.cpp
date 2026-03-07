// Find Subject with Highest Total Marks
// Problem
// Find which subject has the highest total marks across all students.
// Example
// Input
// 3 3
// 70 60 80
// 65 75 85
// 90 50 70

// Totals
// Sub0 → 225
// Sub1 → 185
// Sub2 → 235

// Output
// Subject 2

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

    int high=INT_MIN;
   
    int sub=-1;
    for(int i=0;i<m;i++){
        int sum=0;
        for(int j=0;j<n;j++){
            sum +=marks[j][i];
        }
        if(sum > high){
            high=sum;
            sub=i;
        }
    }
    cout<<sub<<" "<<high<<endl;

}   