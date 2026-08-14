#include<bits/stdc++.h>
using namespace std;

int main(){
    int n,d;
    cin>>n>>d;
    unordered_map<int,int> unmp;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        unmp[x]++;
    }
    // for(auto x:unmp){
    //     cout<<x.first<<" -> "<<x.second<<endl;
    // }
    int dp[30001];
    for(int i=0;i<=30000;i++) dp[i]=-1;
    queue<tuple<int,int,int>> qu;
    qu.push({d,unmp[d],d});
    int res=0;
    dp[d]=unmp[d];
    while(!qu.empty()){
        int x=get<0>(qu.front());
        int c=get<1>(qu.front());
        int nd=get<2>(qu.front());
        qu.pop();
        if(dp[x]>c) continue;
        res=max(res,dp[x]);
        for(int i=nd-1;i<=nd+1;i++){
            if(i<=0 or x+i>30000) continue;
            int nc=c+unmp[x+i];
            if(dp[x+i]<nc){
                qu.push({x+i,nc,i});
                dp[x+i]=nc;
            }
        }
    }
    cout<<res<<endl;
}