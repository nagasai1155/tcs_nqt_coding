#include<bits/stdc++.h>
using namespace std;
//printing only on max occuring char using char array
vector<char> findMax(string &s){
    int n = s.length();
    vector<int> arr(26,0);
    for(int i=0;i<n;i++){
        arr[s[i]-'a']++;
    }
    vector<char> ar;
    int maxi=0;
    for(int i=0;i<26;i++){
          if(arr[i]> maxi){
            maxi=arr[i];
            ar.push_back((char)(i+'a'));
          }
    }
    return ar;
    
}


//now printing both chars using char array
vector<char> findMax1(string &s){
    vector<int> arr(26,0);
    int maxi=0;
    for(int i=0;i<s.length();i++){
        arr[s[i]-'a']++;
    }
    for(int i=0;i<26;i++)
    {
        if(arr[i] > maxi){
            maxi=max(maxi,arr[i]);
        }
    }
    vector<char> ch;
    for(int i=0;i<26;i++){
        if(arr[i]== maxi){
            ch.push_back((char) (i+'a'));
        }
    }
    return ch;
}

//now print both max chars with map 

vector<char>  findMax2(string &s){

    map<char,int> mpp;
    for(int i=0;i<s.length();i++){
        mpp[s[i]]++;
    }
    int maxi=0;
    vector<char> res;
    for(auto c: mpp){
        maxi=max(maxi,c.second);
    }
    for(auto c:mpp){
        if(maxi==c.second){
            res.push_back(c.first);
        }
    }
    return res;
}

//now print only any max occuring char

char findMax3(string &s){

    map<char,int> mpp;
    for(int i=0;i<s.length();i++){
        mpp[s[i]]++;
    }
    
    int maxi=0;
    char ans='\0';
    for(auto c:mpp){
        if(c.second >maxi){
            maxi=c.second;
            ans=c.first;
        }
    }
    return ans;
}


int main(){
    string str="takeuforwasss";
    char asn=findMax3(str);
    cout<<asn;
//    vector<char> c1= findMax2(str);
//    bool first=true;
//    for(char c:c1){
//     if(!first)cout<<",";
//     cout<<c;
//     first=false;
//    }
   
}