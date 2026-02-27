//arithmetic progression
#include<bits/stdc++.h>
using namespace std;

//using brute force tc:o(n) sc:o(1)
float sumofntermsAp(float n,float a,float d){
    int sum=0;
    for(int i=1;i<=n;i++){
        sum +=a;
        a +=d;
    }
    return sum;
}


//using formula
float sumofntermsap(float n,float a,float d){

    float ans=(n/2.0) *(2.0*a +(n-1)*d);
    return ans;
}

int main(){

    //optimal solution using formulat Sn=n/2*(2a + (n-1)*d); a=firstterm,n->no.of terms,d = common differece
    //find nth term in ap series formualt:An=(a  + (n-1)*d);

    float n=8;//number of terms
    float a=2;//first term
    float d=5;//common difference

  float ans=  sumofntermsAp(n,a,d);
  cout<<"sum of n term in ap: "<<ans<<endl;

    

}