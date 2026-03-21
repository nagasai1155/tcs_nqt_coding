// Write a program to manage expenses from a given total income.

// Input:

// Total Income: Integer value representing the total money.

// For each expense, take the following inputs repeatedly until the user enters "done":

// Category: String representing the type of expense (e.g., "food", "shopping").

// Expense: Integer value for the amount spent.

// Output:

// Print the Total Income.

// Print the Total Expenses (sum of all expenses).

// Print the Total Savings (Total Income − Total Expenses).

// Print the breakdown of expenses for each category.

#include<bits/stdc++.h>
using namespace std;

int main(){
    int ti;
    cin>>ti;
    
   
    unordered_map<string,int>mpp;
    int totalexpense=0;
    while(true){
        string s;
        cin>>s;
        if(s=="done") break;
        int exp;
        cin>>exp;
        totalexpense +=exp;
        mpp[s] +=exp;

    }
    //1.print total income
    cout<<"total income:"<<ti<<endl;
    //2.total exprensse
    cout<<"total expenses:"<<totalexpense<<endl;
    //3.total savings
    cout<<"savings:"<<(ti-totalexpense)<<endl;
    //4.break done
    for(auto it:mpp){
        cout<<it.first<<":"<<it.second<<endl;
    }
}