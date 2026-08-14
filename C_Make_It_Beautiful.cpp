#include<bits/stdc++.h>
using namespace std;

void getsetbit(long long x,unordered_map<int,int>& unmp){
    for(long long i=0;i<62;i++){
        if((1LL <<i)&x) unmp[i]++;
    }
}

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long n,k;
        cin>>n>>k;
        vector<long long> a(n);
        for(int i=0;i<n;i++) cin>>a[i];
        unordered_map<int,int> unmp;
        long long res=0;
        for(int i=0;i<n;i++) getsetbit(a[i],unmp);
        for(auto x:unmp) res+=x.second;
        // cout<<res<<endl;
        int trig=0;
        for(int i=0;i<62;i++){
            long long op=(1LL<<i);
            long long unst=n-unmp[i];
            long long cost=op*unst;
            if(k>=cost){
                res+=unst;
                k-=cost;
            }
            else{
                k=k/op;
                res+=k;
                break;
            }
        }
        cout<<res<<endl;
    }
}