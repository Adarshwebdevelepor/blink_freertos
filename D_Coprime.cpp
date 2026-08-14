#include<bits/stdc++.h>
using namespace std;

#define ll long long

unordered_map<ll,vector<int>> unmp;


int main(){
    for(int i=1;i<=1000;i++){
        for(int j=1;j<=1000;j++){
            if(__gcd(i,j)==1) unmp[i].push_back(j);
        }
    }
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<int> a(1001);
        for(int i=1;i<=n;i++){
            int x;
            cin>>x;
            a[x]=i;
        }
        ll res=0;
        for(int i=1;i<=1000;i++){
            if(a[i]==0) continue;
            for(int j:unmp[i]){
                if(a[j]!=0) res=max(res,(ll)(a[j]+a[i]));
            }
        }
        if(res!=0)cout<<res<<endl;
        else cout<<-1<<endl;
    }
}