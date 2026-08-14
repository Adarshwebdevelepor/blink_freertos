#include<bits/stdc++.h>
using namespace std;
#define ll long long
unordered_map<ll,vector<ll>> unmp;
vector<int> in(1e5+1);

int main(){
    int n,m;
    cin>>n>>m;
    for(int i=0;i<m;i++){
        ll a,b;
        cin>>a>>b;
        unmp[a].push_back(b);
    }
    for(auto x:unmp){
        for(auto y:x.second) in[y]++;
    }
    queue<int> qu;
    for(int i=1;i<=n;i++){
        if(in[i]==0) qu.push(i);
    }
    vector<ll> res;
    while(!qu.empty()){
        int temp=qu.front();
        qu.pop();
        res.push_back(temp);
        for(auto x:unmp[temp]){
            in[x]--;
            if(in[x]==0) qu.push(x);
        }
    }
    if((int)res.size()<n){
        cout<<"IMPOSSIBLE"<<endl;
        return 0;
    }
    for(auto x:res) cout<<x<<" ";
    cout<<endl;
}