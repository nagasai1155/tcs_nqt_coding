#include<bits/stdc++.h>
using namespace std;
//An Armstrong number (also called a narcissistic number) is a number such that:

//Sum of each digit raised to the power of number of digits = the number itself

//here are no 2-digit Armstrong numbers because no two-digit number satisfies the condition
//a^2 +b^2 =ab;



//method:
//int x=3.7
//lround(x)=4
//floor(x)=>3
//ceil(x)=>4

//int y=4.5
//lround(y)=>5
//floor(y)=>4
//ceil(y)=>5

//int z=3.3
//lround(z)=>3;
//ceil(z)=>4
//floor(z)=>3
bool checkArmstrong(int n){
    int dup=n;
    int digits=0;
    int temp =n;
    int sum=0;
    while(temp >0){
        digits++;
        temp = temp/10;
    }
    //or
    digits=to_string(temp).length();
    while(temp >0){
        int ld=temp %10;
        sum +=lround(pow(ld,digits));
        temp =temp/10;
    }
    return sum==dup;
}

class Solution{
    public:
    bool check_Arm(int n){
        //firt find number of digits
        //second sum of powers of thedigit
        int dup=n;
        int digits=0;
        int temp=n;
        int sum=0;
        // while(temp >0){//tc:o(d)=>no.of digits
        //     digits++;
        //     temp /=10;
        // }
        digits = to_string(n).length();
        temp=n;
        while(temp>0){
            int ldigit= temp % 10;
            sum +=lround(pow(ldigit,digits));//tc;O(d)
            temp /=10;

        }
        return sum==dup;//tc:o(d) + o(d) = o(d)

    }

};



int main(){
    int n=1533;
    Solution sol;
    bool ans=sol.check_Arm(n);
    if(ans){
        cout<<"number is armstrong"<<endl;
    }else{
        cout<<"number is not armstrong number"<<endl;
    }
    

}