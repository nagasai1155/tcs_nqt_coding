#include<bits/stdc++.h>
using namespace std;

int rev(int n){
    
    int rev=0;
    while(n>0){
        int ld=n%10;
        rev = rev*10 + ld;
        n /=10;

    }
    return rev;
}
//if we want to preseve the zeors 
void rev1(string &n){//tc:o(n) sc:o(1) or sc:o(n) if we don't pass reference by value
    reverse(n.begin(),n.end());
    cout<<n<<endl;

}
void rev2(int n){
    string n1=to_string(n);
    reverse(n1.begin(),n1.end());
}


int main(){
    string n1 = "1200";
    int n= 1300;
    rev2(n);
   // rev1(n1);

//    int ans= rev(n);
//    cout<<ans<<endl;
    
}