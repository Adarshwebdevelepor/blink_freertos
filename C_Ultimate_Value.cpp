#include<bits/stdc++.h>
using namespace std;
#define ll long long 

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<ll> vec(n);
        ll sm=0;
        vector<pair<ll,ll>> a;
        vector<pair<ll,ll>> c;
        vector<pair<ll,ll>> b;
        vector<pair<ll,ll>> d;
        for(int i=0;i<n;i++) {
            cin>>vec[i];
            if(i%2==0) {
                sm+=vec[i];
                a.push_back({vec[i]+i,vec[i]});
                c.push_back({i-vec[i],vec[i]});
                
            }
            else {
                sm-=vec[i];
                b.push_back({vec[i]+i,vec[i]});
                d.push_back({vec[i]-i,vec[i]});
            }
        }
        // cout<<sm<<endl;
        if(n==1){
            cout<<vec[0]<<endl;
            continue;
        }
        sort(a.begin(),a.end());
        sort(b.begin(),b.end(),greater<pair<ll,ll>>());
        sort(c.begin(),c.end(),greater<pair<ll,ll>>());
        sort(d.begin(),d.end(),greater<pair<ll,ll>>());
        // cout<<b[0].first<<"-> "<<b[0].second<<endl;
        // cout<<a[0].first<<" -> "<<a[0].second<<endl;
        sm=max({sm,sm+b[0].first-a[0].first+b[0].second-a[0].second,sm+(n%2!=0?n-1:n-2),sm+c[0].first+d[0].first+d[0].second-c[0].second});
        cout<<sm<<endl;
    }
}