// a school maintains marks of students in multople subjects in 2d matrix
// each row rep one student
// ech col rep one sub
// you are given
// an interger N no.of students
// and interger M number of subjects
// a matrix of size NxM represtn marks
// a student is considered pas if:
// they scrore stricly above the average marks of that subject in atleast one subject
// your task is to find total number of studentw who pass....
#include <bits/stdc++.h>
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
    vector<double> avg(m,0);
    for(int i=0;i<m;i++){
        int sum =0;
        for(int j=0;j<n;j++){
            sum +=marks[j][i];

        }
        avg[i]=(double)sum/n;
    }
int count=0;
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            if(marks[i][j] > avg[j]){
                count++;
                break;
                
            }
        }
    }
    cout<<"number of student passed"<<count<<endl;
}