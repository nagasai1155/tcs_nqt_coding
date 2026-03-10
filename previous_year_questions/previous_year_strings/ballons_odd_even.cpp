// At a fun fair, a street vendor is selling different colours of balloons. He sells N number of balloons represented by an array B[], where each element indicates the colour of a balloon.
// The task is to find the colour of the balloon that appears an odd number of times in the bunch.

// Note:
// If there is more than one colour appearing an odd number of times, display the first colour in the array that appears an odd number of times.
// The colours of the balloons in the array can be either uppercase or lowercase letters.
// If all colours appear an even number of times, display the message “All are even”.

#include<bits/stdc++.h>
using namespace std;
//using xor
char usexor(vector<char> &nums){
    char ans;
    for(int i=0;i<nums.size();i++){
        ans = ans ^ nums[i];
    }
    cout<<ans;
}

int main(){
    int n;
    cin>>n;
    vector<char> arr(n);
    for(int i=0;i<n;i++){
        cin>>arr[i];
    }
    char cc=usexor(arr);
    cout<<cc;
    // map<char,int>mpp;
    // for(char c:arr){
    //     mpp[c]++;
    // }
    // bool check=false;
    // for(int i=0;i<n;i++){
    //     if(mpp[arr[i]] % 2 !=0){
    //         cout<<arr[i]<<endl;
    //         check=true;
    //         break;
    //     }
    // }
    // if(check==false){
    //     cout<<"all are even"<<endl;
    // }
}

