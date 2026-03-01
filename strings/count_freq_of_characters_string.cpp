#include<bits/stdc++.h>
using namespace std;

//count the frequency of the each character in string
void count_Freq(string &str){
    int arr[26]={0};
    for(int i=0;i<str.length();i++){
        arr[str[i]-'A']++;
    }

    for(int i=0;i<26;i++){
        if(arr[i] !=0){
            cout<<(char)(i+'A')<<":"<<arr[i]<<endl;
        }
    }

}

int main(){
    string str="NAGA SAI";
    count_Freq(str);
    vector<int> arr(26,0);
    for(int i=0;i<str.length();i++){
        arr[str[i] -'a']++;

    }
    for(int i=0;i<26;i++){
        if(arr[i]!=0){
            //cout<<(char)(i+'a')<<" "<<arr[i]<<" "<<endl;
        }
    }
}