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

int main() {
    int N, M;
    cin >> N >> M;

    vector<vector<int>> marks(N, vector<int>(M));

    // Read marks
    for(int i = 0; i < N; i++){
        for(int j = 0; j < M; j++){
            cin >> marks[i][j];
        }
    }

    // Calculate average of each subject
    vector<double> avg(M, 0);

    for(int j = 0; j < M; j++){
        int sum = 0;
        for(int i = 0; i < N; i++){
            sum += marks[i][j];
        }
        avg[j] = (double)sum / N;
    }

    // Count passed students
    int passCount = 0;

    for(int i = 0; i < N; i++){
        bool pass = false;
        for(int j = 0; j < M; j++){
            if(marks[i][j] > avg[j]) {
                pass = true;
                break;
            }
        }
        if(pass)
            passCount++;
    }

    cout << passCount;
    return 0;
}