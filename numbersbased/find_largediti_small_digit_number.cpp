#include<bits/stdc++.h>
using namespace std;

void finddigit(int n){
    int lar=INT_MIN;
    int small=INT_MAX;
    while(n>0){
        int ld = n%10;

        if(ld > lar){
            lar=ld;
        }
        if(ld < small){
            small = ld;
        }
        n /=10;

    }
    cout<<lar<<" "<<small<<endl;
}

int main(){

    int n = 27829;
    finddigit(n);

}