#include<bits/stdc++.h>
using namespace std;

int main(){
    int n;
    cin>>n;
    vector<string> vec(n);
    for(int i=0;i<n;i++){
        cin>>vec[i];
    }
    vector<vector<pair<int,int>>> dp(n,vector<pair<int,int>>(n));
    for(int i=1;i<n;i++) dp[0][i]={0,i-1};
    for(int i=1;i<n;i++) dp[i][0]={i-1,0};
    for(int i=1;i<n;i++){
        for(int j=1;j<n;j++){
            if(vec[i][j-1]<=vec[i-1][j]) dp[i][j]={i,j-1};
            else dp[i][j]={i-1,j};
        }
    }
    
    for(int i=0;i<n;i++){
        for(int j=0;j<n;j++) cout<<dp[i][j].first<<","<<dp[i][j].second<<" ";
        cout<<endl;
    }
    string res="";
    int i=n-1;
    int j=n-1;
    while(i!=0 or j!=0){
        res+=vec[i][j];
        i=dp[i][j].first;
        j=dp[i][j].second;
    }
    res+=vec[0][0];
    reverse(res.begin(),res.end());
    cout<<res<<endl;

}