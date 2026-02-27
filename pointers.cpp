#include<iostream>
using namespace std;


int main(){
    //int x = 10;
//int* p = &x;
//cout<<*p<<endl;// dereferencing opeartion

//
int arr[] = {1, 2, 3, 4};
int* p = arr;
cout << *(p + 1)<<endl;  // 2
cout<<*p+2;
//cout << arr[1];    // 2

}