#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,m;
    cin>>n>>m;
    vector<int> a(n);
    for(int i=0;i<n;i++) cin>>a[i];
    vector<int> b(m);
    for(int i=0;i<m;i++) cin>>b[i];
    vector<vector<int>> dp(n+1,vector<int>(m+1));
    for(int i=1;i<n+1;i++){
        for(int j=1;j<m+1;j++){
            if(a[i-1]==b[j-1]) dp[i][j]=dp[i-1][j-1]+1;
            else dp[i][j]=max({dp[i-1][j],dp[i][j-1],dp[i-1][j-1]});
        }
    }
    // for(int i=0;i<=n;i++){
    //     for(int j=0;j<=m;j++) cout<<dp[i][j]<<" ";
    //     cout<<endl;
    // }
    vector<int> res;
    int i=n;
    int j=m;
    while(i>0 and j>0){
        if(dp[i-1][j]==dp[i][j]) i--;
        else if(dp[i][j-1]==dp[i][j]) j--;
        else if(dp[i-1][j-1]==dp[i][j]){
            i--;
            j--;
        }
        else{
            res.push_back(a[i-1]);
            i--;
            j--;
        }
    }
    reverse(res.begin(),res.end());
    cout<<res.size()<<endl;
    for(int i=0;i<(int)res.size();i++) cout<<res[i]<<" ";
    cout<<endl;
}