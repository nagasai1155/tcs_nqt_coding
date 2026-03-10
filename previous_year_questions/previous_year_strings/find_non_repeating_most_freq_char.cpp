//give string s perfom the following case
//1.find the first non-repeating character in string
  //1.1 if not such character exits and print none

//2.find the the most frequent character in string
//2.1if all characters appear only once print first character of the string...

#include<bits/stdc++.h>
using namespace std;

void check1(string &s){
    vector<int> arr(26,0);
    for(int i=0;i<s.length();i++){
        arr[s[i]-'a']++;
    }
    //1.find non repeating char
    bool found=false;
    for(char c:s){
        if(arr[c-'a'] ==1){
            cout<<c<<endl;
            found=true;
            break;
        }
    }
    if(found==false) cout<<"none"<<endl;
    //2.most frequent char
    int mxi=0;
    char ans;
    for(int i=0;i<26;i++){
        if(arr[i] > mxi){
            mxi=arr[i];
            ans=i +'a';

        }
    }
    if(mxi==1){
        //all appeared once
        cout<<s[0];
    }else{
        cout<<ans;
    }
   
}
void check(string &s){
    int n= s.length();

    map<int,int>mpp;
    for(int i=0;i<n;i++){
        mpp[s[i]-'a']++;
    }
    for(auto it:mpp){
        if(it.second==1){
            cout<<(char) it.first<<endl;
            break;
        }else if(it.second !=1){
            cout<<"none";
        }
        if(it.second >1){
            cout<<(char) it.first<<" ";
            break;
        }else{
            cout<<"no frequent";
        }
    }
}
void check3(string &s){
    unordered_map<char,int> mpp;
    for(char c:s){
        mpp[c]++;
    }
    bool check=false;
    for(int i=0;i<s.length();i++){
        if(mpp[s[i]]==1){
            check=true;
            cout<<s[i]<<" "<<endl;
            break;
        }
    }
    if(check==false)cout<<"None"<<endl;

int maxi=0;
char ans='\0';
    for(auto it:mpp){
        if(it.second > maxi){
            maxi=it.second;
            ans=it.first;
        }
    }
    
    if(maxi==1){
        cout<<"all are appeared once so:"<<s[0]<<endl;
    }else{
        cout<<ans<<" "<<endl;
    }
}
int main(){
    string s;
    getline(cin,s);
    check3(s);
}