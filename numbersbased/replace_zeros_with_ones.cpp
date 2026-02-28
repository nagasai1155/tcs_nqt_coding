#include<bits/stdc++.h>
using namespace std;

int replaces(int n){//tc:o(d) d is no, of digits sc:o(d)
    string str= to_string(n);
    for(int i=0;i<str.length();i++){
        if(str[i]=='0'){
            str[i]='1';
        }
    }
    int num=stoi(str);
    return num;

}

//optimal sc:o(1)
int replaceZeroWithOne(int n) {
    int result = 0;
    int place = 1;

    // special case: if n = 0
    if (n == 0) return 1;

    while (n > 0) {
        int digit = n % 10;

        if (digit == 0)
            digit = 1;

        result += digit * place;
        place *= 10;
        n /= 10;
    }

    return result;
}

int main(){
    int n=102003;
   int ans= replaces(n);
   cout<<ans<<"";
}