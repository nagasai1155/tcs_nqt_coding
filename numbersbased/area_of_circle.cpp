#include<bits/stdc++.h>
using namespace std;


//finding the area of circle pie* r^2;

float findarea(int r){
    float rr= r * r;
    float pie=3.14;
    float ans=rr * pie;
    return ans;
    
}

int main(){
    int r=4;
   float area= findarea(r);
   cout<<"area of circle:"<<area;
}