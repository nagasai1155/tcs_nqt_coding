#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,m;//{n->no.of students,m->no.of subjects}
    cin>>n>>m;

    vector<vector<int>> marks(n,vector<int> (m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin>>marks[i][j];
        }
    }
//take the average of each subject
vector<double>avg(m);
for(int i=0;i<m;i++){
    int sum =0;
    for(int j=0;j<n;j++){
        sum +=marks[j][i];
    }
    avg[i]=(double) sum/n;
}

//now find how many students were passed
int count=0;
for(int i=0;i<n;i++){
    for(int j=0;j<m;j++){
        if(marks[i][j] > avg[j]){
            count++;
            break;
        }
    }
}
cout<<"number of students passed: "<<count;

}