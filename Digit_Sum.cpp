#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll cnt(string str,int ind,bool cap){
    if(ind==str.size()) return 1;
    if(!cap) return pow(10,str.size()-ind)+0.1;
    ll limit=(cap?str[ind]-'0':9);
    ll total=0;
    for(int dig=0;dig<=limit;dig++){
        total+=cnt(str,ind+1,((cap and limit==dig)?true:false));
    }
    return total;
}

ll solve(string str,int ind,bool cap,vector<vector<ll>>&dp){
    if(ind==str.size()) return 0;
    if(dp[ind][cap]!=-1) return dp[ind][cap];
    int limit=(cap?str[ind]-'0':9);
    ll res=0;
    for(int dig=0;dig<=limit;dig++){
        ll x=dig*cnt(str,ind+1,(cap and dig==limit?true:false));
        res+=solve(str,ind+1,(cap and dig==limit?true:false),dp)+x;
    }
    return dp[ind][cap]=res;
}

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        vector<vector<ll>> dp(19,vector<ll>(2,-1));
        ll l,r;
        cin>>l>>r;
        ll high=solve(to_string(r),0,true,dp);
        vector<vector<ll>> dp1(19,vector<ll>(2,-1));
        if(l!=0) l--;
        ll low=solve(to_string(l),0,true,dp1);
        cout<<high-low<<endl;
    }
}