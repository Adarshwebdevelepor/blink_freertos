#include<bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,m,k;
        cin>>n>>m>>k;
        vector<string> vec(n);
        for(int i=0;i<n;i++){
            string s;
            cin>>s;
            vec[i]=s;
        }
        vector<vector<ll>> dp(n,vector<ll>(m));
        vector<pair<int,int>> ind;
        ll total=0;
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(j==0 and vec[i][j]=='g') dp[i][j]=1;
                else if(j==0) dp[i][j]=0;
                else if(vec[i][j]=='g') dp[i][j]=dp[i][j-1]+1;
                else dp[i][j]=dp[i][j-1];
                if(vec[i][j]=='g') total++;
                if(vec[i][j]=='.') ind.push_back({i,j});
            }
        }
        for(int j=0;j<m;j++){
            for(int i=1;i<n;i++) dp[i][j]=dp[i-1][j]+dp[i][j];
        }
        ll res=1e12;
        for(int i=0;i<ind.size();i++){
            int r=ind[i].first;
            int c=ind[i].second;
            int maxi=min(n-1,r+k-1);
            int maxj=min(c+k-1,m-1);
            int mini=r-k;
            int minj=c-k;
            ll temp=0;
            if(mini>=0) temp+=dp[mini][maxj];
            if(minj>=0) temp+=dp[maxi][minj];
            if(mini>=0 and minj>=0) temp-=dp[mini][minj];
            res=min(res,dp[maxi][maxj]-temp);
        }
        cout<<total-res<<endl;
    }
}