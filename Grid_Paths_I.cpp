#include<bits/stdc++.h>
using namespace std;

const int mod=1e9+7;

int main(){
    int n;
    cin>>n;
    vector<string> s(n);
    for(int i=0;i<n;i++){
        string x;
        cin>>x;
        s[i]=x;
    }
    vector<vector<int>> dp(n,vector<int>(n));
    if(s[0][0]=='*') dp[0][0]=0;
    else dp[0][0]=1;
    for(int i=1;i<n;i++){
        if(s[0][i]=='*') dp[0][i]=0;
        else dp[0][i]=dp[0][i-1];
    } 
    for(int i=1;i<n;i++){
        if(s[i][0]=='*') dp[i][0]=0;
        else dp[i][0]=dp[i-1][0];
    }
    for(int i=1;i<n;i++){
        for(int j=1;j<n;j++){
            if(s[i][j]=='*') {
                dp[i][j]=0;
                continue;
            }
            dp[i][j]=((long long)dp[i-1][j]+dp[i][j-1])%mod;
        }
    }
    // for(int i=0;i<n;i++){
    //     for(int j=0;j<n;j++) cout<<dp[i][j]<<" ";
    //     cout<<endl;
    // }
    cout<<dp[n-1][n-1]<<endl;
}