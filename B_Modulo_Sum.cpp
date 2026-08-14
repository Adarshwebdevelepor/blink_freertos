#include<bits/stdc++.h>
using namespace std;
#define ll long long
int n,m;

int main(){
    cin>>n>>m;
    ll vec[n];
    for(int i=0;i<n;i++) cin>>vec[i];
    if(n>m){
        cout<<"YES"<<endl;
        return 0;
    }
    bool dp[m][n+1];
    for(int i=0;i<m;i++){
        for(int j=0;j<=n;j++) dp[i][j]=false;
    }
    dp[0][0]=true;
    int trig=0;
    for(int i=1;i<=n;i++){
        for(int j=0;j<m;j++){
            if(dp[j][i-1]){
                dp[j][i]=true;
                ll temp=(j+vec[i-1])%m;
                // cout<<temp<<endl;
                if(temp==0) trig=1;
                dp[temp][i]=true;
            }
        }
    }
    if(trig) cout<<"YES"<<endl;
    else cout<<"NO"<<endl;
}