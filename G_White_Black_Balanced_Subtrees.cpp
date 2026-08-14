#include<bits/stdc++.h>
using namespace std;
#define ll long long
string s;

pair<int,int> solve(int node,int &count,unordered_map<ll,vector<ll>> &unmp){
    pair<int,int> y;
    int w,b;
    w=b=0;
    for(auto x:unmp[node]){
        y=solve(x,count,unmp);
        w+=y.first;
        b+=y.second;
    }
    if(s[node-1]=='W') w++;
    else b++;
    if(w==b) count++;
    return {w,b};
}

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int count=0;
        int n;
        cin>>n;
        unordered_map<ll,vector<ll>> unmp;
        for(int i=2;i<=n;i++){
            int a;
            cin>>a;
            unmp[a].push_back(i);
        }
        cin>>s;
        solve(1,count,unmp);
        cout<<count<<endl;
    }
}