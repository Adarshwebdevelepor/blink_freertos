#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,k;
        cin>>n>>k;
        vector<pair<ll,ll>> a(n);
        for(int i=0;i<n;i++){
            ll x;
            cin>>x;
            a[i].first=x;
        }
        vector<pair<ll,ll>> b(n);
        vector<ll> dif(n);
        for(int i=0;i<n;i++){
            ll x;
            cin>>x;
            a[i].second=x;
            b[i].first=a[i].second;
            b[i].second=a[i].first;
            dif[i]=abs(a[i].first-a[i].second);
        }
        sort(dif.begin(),dif.end(),greater<int>());
        ll maxi=dif[0]+dif[1];
        priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,greater<pair<ll,ll>>> pq1;
        priority_queue<pair<ll,ll>> pq2;
        pq1.push({a[0].second,a[0].first});
        pq2.push({a[0].second,a[0].first});
        for(int i=1;i<n;i++){
            ll temp=abs(a[0].first-a[i].first)+abs(a[0].second-a[i].second);
            ll ntemp=abs(a[i].second-pq1.top().first)+abs(a[i].first-pq1.top().second);
            ll nntemp=abs(a[i].second-pq2.top().first)+abs(a[i].first-pq2.top().second);
            maxi=max({maxi,temp,ntemp,nntemp});
        }
        cout<<(ll) maxi*k<<endl;

    }
}