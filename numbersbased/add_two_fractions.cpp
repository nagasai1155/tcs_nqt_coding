#include<bits/stdc++.h>
using namespace std;

int main(){//tc:o(logn ) without using gcd tc:O(1)
   int a=5,b=5,c=1,d=7;

   int nume=a*d + b*c;
   int deno=d*b;
   int g= __gcd(nume,deno);//SIMPLIFICATION 
   nume = nume/g;
   deno= deno/g;

   cout<<nume<<"/"<<deno<<endl;
}