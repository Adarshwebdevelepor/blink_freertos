#include<bits/stdc++.h>
using namespace std;
#define ll long long

ll solve(vector<int>&vec,int ind,bool e,vector<vector<ll>>&dp){
    if(ind==vec.size()) return 0;
    if(dp[ind][e]!=-1) return dp[ind][e];
    ll t=solve(vec,ind+1,!e,dp)+(e?vec[ind]:-vec[ind]);
    ll nt=solve(vec,ind+1,e,dp);
    return dp[ind][e]=max(t,nt);
}

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,q;
        cin>>n>>q;
        vector<int> vec(n);
        vector<vector<ll>>dp(n,vector<ll>(2,-1));
        for(int i=0;i<n;i++) cin>>vec[i];
        cout<<(ll)solve(vec,0,true,dp)<<endl;
    }
}