#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int n;
    cin>>n;
    vector<int> vec(n);
    int sm=0;
    for(int i=0;i<n;i++) {
        cin>>vec[i];
        sm+=vec[i];
    }
    vector<vector<bool>> dp(n,vector<bool>(sm+1,false));
    dp[0][vec[0]]=true;
    int count=0;
    for(int i=1;i<n;i++){
        count=0;
        for(int j=1;j<sm+1;j++){
            if(vec[i]>j) dp[i][j]=dp[i-1][j];
            else if(vec[i]==j) dp[i][j]=true;
            else if(vec[i]<j) dp[i][j]=(dp[i-1][j-vec[i]] ||dp[i-1][j]);
            if(dp[i][j]) count++;
        }
    }
    // for(int i=0;i<n;i++){
    //     for(int j=0;j<sm+1;j++) cout<<dp[i][j]<<" ";
    //     cout<<endl;
    // }
    if(count!=0)cout<<count<<endl;
    else cout<<1<<endl;
    for(int j=1;j<sm+1;j++){
        if(dp[n-1][j]) cout<<j<<" ";
    }
    cout<<endl;
}