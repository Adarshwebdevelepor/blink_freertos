#include<bits/stdc++.h>
using namespace std;
#define ll long long 
vector<vector<vector<ll>>> dp(20,vector<vector<ll>>(2,vector<ll>(4,-1)));

ll getans(string rs,int ind,int cap,int z){
    if(z>3) return 0;
    if(ind==(int)rs.size()) return 1;
    if(dp[ind][cap][z]!=-1) return dp[ind][cap][z];
    int n=rs.size();
    ll sm=0;
    ll limit=(cap==1?rs[ind]-'0':9);
    for(int j=0;j<=limit;j++){
        if(j!=0) sm+=getans(rs,ind+1,cap&(j==limit?1:0),z+1);
        else sm+=getans(rs,ind+1,cap&(j==limit?1:0),z);
    }
    return dp[ind][cap][z]=sm;
}


int main(){
    int tc;
    cin>>tc;
    while(tc--){
        dp.assign(20, vector<vector<ll>>(2, vector<ll>(4, -1)));
        ll l,r;
        cin>>l>>r;
        string rs=to_string(r);
        ll right=getans(rs,0,1,0);
        string ls=to_string(l-1);
        dp.assign(20, vector<vector<ll>>(2, vector<ll>(4, -1)));
        ll left=getans(ls,0,1,0);
        // cout<<right<<endl;
        cout<<right-left<<endl;
    }
}