#include<bits/stdc++.h>
using namespace std;
#define ll long long 
vector<pair<ll,ll>> vec;
unordered_map<ll,vector<ll>> row;
unordered_map<ll,vector<ll>> col;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        for(int i=0;i<n;i++){
            ll a,b;
            cin>>a>>b;
            vec.push_back({a,b});
            row[a].push_back(b);
            col[b].push_back(a);
        }
        ll maxr=0;
        ll r=1;
        for(auto x:row){
            if(x.second.size()>maxr){
                maxr=x.second.size();
                r=x.first;
            }
        }
        ll maxc=0;
        ll c=1;
        for(auto x:col){
            if(x.second.size()>maxc){
                maxc=x.second.size();
                c=x.first;
            }
        }
        ll fir,sec,th,four;
        fir=sec=th=four=0;
        for(int i=0;i<vec.size();i++){
            if(vec[i].first<=r and vec[i].second<=c)fir++;
            
        }
    }
}