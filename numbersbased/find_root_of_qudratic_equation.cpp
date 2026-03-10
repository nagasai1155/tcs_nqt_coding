#include<bits/stdc++.h>
using namespace std;

int main() {
    int a = 1, b = -3, c = -10;

   int d=b*b-4*a*c;
   int squareroot=sqrt(abs(d));


   if(d>0){
    //roots are real and differece
    double root1= (-b + squareroot)/(2*a);
    double root2=(-b - squareroot)/(2*a);
    cout<<root1<<" "<<root2<<endl;
   }else if(d==0){
    //roots are real and same
    int root3=-b/2*a;
    cout<<root3<<endl;
   }else{
    //roots are real and complex
   cout<<-b/2*a<<"+"<<squareroot<<endl;
   cout<<-b/2*a<<"-"<<squareroot<<endl;
   }

    return 0;
}