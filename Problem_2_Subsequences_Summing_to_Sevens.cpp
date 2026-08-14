#include<bits/stdc++.h>
using namespace std;

int main(){
    freopen("div7.in", "r", stdin);
    freopen("div7.out", "w", stdout);
    int n;
    cin>>n;
    vector<int> vec(n);
    for(int i=0;i<n;i++) cin>>vec[i];
    int sm=0;
    unordered_map<int,vector<int>> unmp;
    for(int i=0;i<n;i++){
        sm=sm+vec[i];
        sm=sm%7;
        unmp[sm].push_back(i);
    }
    int res=0;
    if(unmp.find(0)!=unmp.end()) res=unmp[0][unmp[0].size()-1]+1;
    for(auto x:unmp){
        if(x.first==0 or unmp[x.first].size()==1) continue;
        res=max(res,unmp[x.first][unmp[x.first].size()-1]-unmp[x.first][0]);
    }
    cout<<res<<endl;
}