// A college stores the attendance of students in different subjects in a 2D matrix.
// Each row represents a student
// Each column represents a subject
// N = number of students
// M = number of subjects
// Each cell contains the attendance percentage of that student in that subject.
// A student is considered eligible for exams if:
// The student has attendance greater than or equal to the average attendance of that subject in at least one subject.
// Your task is to find the total number of eligible students.
// If no student is eligible, print -1.

#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;

    vector<vector<int>> atten(n,vector<int>(m));

    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>atten[i][j];
        }
    }

    //calculate the average of each sub attendance
    vector<double> avg(m);
    for(int i=0;i<m;i++){
        int sum =0;
        for(int j=0;j<n;j++){
            sum +=atten[j][i];
        }
        avg[i]=(double)sum/n;
    }

    int cnt=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(atten[i][j] > avg[j]){
               cnt++;
               break;
            }
        }
    }
    if(cnt==0){
        cout<<"no student has eligible for exam";
    }else{
        cout<<"students eligible for exams:"<<cnt;
    }
}