//1.sum of numbers in string
//2.sum of numbers in string and a consecutive number cosnidered as one number
#include<bits/stdc++.h>
using namespace std;

//isdigit ,isalpha ,stoi
//1.
int sumofdigits(string &str){
    int sum=0;
    for(char c:str){
        if(c>='0' && c<='9'){
            sum = sum + (c-'0');
        }
    }
    return sum;
}
int sumOf(string &str){
    int sum=0;
    string res="";
    for(char c:str){
        if(isdigit(c)){
            res +=c;
        }
    }
    int res1 = stoi(res);
    while(res1>0){
         int ld=res1%10;
         sum +=ld;
         res1 /=10;
    }
    
    return sum;
}

//2.

int sumOf2(string &str){
    int sum=0;
    int num=0;
    for(char c:str){
        if(isdigit(c)){
            num =num*10 + (c-'0');
            
        }else{
           sum +=num;
           num=0;
        }
    }
    sum +=num;
    return sum;
}
int main(){
    string str="123xyz10";
   int n= sumofdigits(str);
   cout<<"sum of consecutive numbers:"<<n<<endl;
}