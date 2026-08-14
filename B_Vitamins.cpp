#include<bits/stdc++.h>
using namespace std;
#define ll long long
vector<vector<vector<vector<ll>>>> dp(1000,vector<vector<vector<ll>>>(2,vector<vector<ll>>(2,vector<ll>(2,-1))));
pair<int,string> vec[1000];

ll solve(int ind,int n,bool a,bool b,bool c){
    if(a==true and b==true and c==true) return 0;
    if(ind==n) return 1e17;
    if(dp[ind][a][b][c]!=-1) return dp[ind][a][b][c];
    ll nt=1e17;
    nt=solve(ind+1,n,a,b,c);
    bool na,nb,nc;
    na=nb=nc=0;
    for(int i=0;i<vec[ind].second.size();i++){
        if(vec[ind].second[i]=='A') na=true;
        else if(vec[ind].second[i]=='B') nb=true;
        else if(vec[ind].second[i]=='C') nc=true;
    }
    ll t=1e17;
    t=solve(ind+1,n,na or a,nb or b,nc or c)+vec[ind].first;
    return dp[ind][a][b][c]=min(t,nt);
}

int main(){
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int x;
        string s;
        cin>>x>>s;
        vec[i]={x,s};
    }
    ll x= solve(0,n,0,0,0);
    if(x<1e17)cout<<x<<endl;
    else cout<<-1<<endl;
}