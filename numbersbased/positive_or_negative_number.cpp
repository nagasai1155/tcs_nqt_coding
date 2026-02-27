#include<bits/stdc++.h>
using namespace std;

void checksign(int n){
    if(n>0){
        cout<<"positive"<<endl;
    }else{
        cout<<"negative"<<endl;
    }
}
//using bitwise shift right shift
//Sign bit rule (Two’s Complement)

// 0 in MSB → Positive number

// 1 in MSB → Negative number
// 00000000 00000000 00000000 00000101
// ^
// MSB = 0 → positive
void check(int n) {
    // If the most significant bit (31st bit) is 0, the number is positive
    if (n >> 31 == 0) {
        cout << n << " is positive." << endl;
    } 
    // If the most significant bit (31st bit) is 1, the number is negative
    else {
        cout << n << " is negative." << endl;
    }
}

int main(){

    int n=-3;
    checksign(n);
}