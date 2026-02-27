//sum of first n terms in gp  Sn= a* (r^n) -1/r-1 if r !=1 and r==1  sn=n*a  [This complete finite gp]
//[infinite gp] sn=a/1-r
//a means first term , r means common ratio =nextterm/prev-term , n number of terms

//find nth term in gp serice = An =a.pow(r,n-1);

#include<bits/stdc++.h>
using namespace std;

//using brute force 
double findsumGp(int n,double r,double a){

    int sum =0;
    
    for(int i=1;i<=n;i++){
        sum +=a;
        a *=r;
    }
    return sum;

}
//now using the formula
double findsumgp(int n,double r,double a){

    if(r==1){
       return a*n;
    }
    double ans=a* (pow(r,n)-1)/(r-1);
    return ans;
}

int main(){
    double a=3;
    double r=5;
    int n=2;
   double ans= findsumgp(n,r,a);
   cout<<"sum of n term in Gp: "<<ans;

}

