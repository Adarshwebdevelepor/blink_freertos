#include<bits/stdc++.h>
using namespace std;
 long long mod=1e9+7;
long long getres(long long n,vector<long long>&dp){
    if(n==0)return 1;
    if(dp[n]!=-1)return dp[n];
    long long ans=0;
    for(int i=1;i<=6;i++){
       if(i<=n){
        ans=(ans+getres(n-i,dp))%mod;
       }
    }
    return dp[n]=ans;
}
 
int main(){
    long long n;
    cin>>n;
   // long long res=0;
    vector<long long>dp(n+1,-1);
   long long res= getres(n,dp);
    cout<<res<<endl;
}