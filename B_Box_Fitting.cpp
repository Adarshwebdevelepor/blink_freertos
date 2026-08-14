#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll n,w;
        cin>>n>>w;
        vector<ll> vec(n);
        for(int i=0;i<n;i++) cin>>vec[i];
        map<ll,ll> mp;
        ll rem=0;
        ll h=0;
        for(int i=0;i<n;i++){
            auto temp=mp.lower_bound(vec[i]);
            if(temp==mp.end()){
                // cout<<rem<<" -- "<<h<<endl;
                if(rem<vec[i]){
                    if(rem!=0) mp[rem]++;
                    rem=w-vec[i];
                    h++;
                }
                else rem-=vec[i];
            }
            else{
                if(rem>=temp->first){
                    mp[temp->first]--;
                    if(mp[temp->first]==0) mp.erase(temp->first);
                }
                else if(rem>=vec[i]) rem-=vec[i];
                else {
                    mp[temp->first]--;
                    if(mp[temp->first]==0) mp.erase(temp->first);
                }
            }
        }
        cout<<h<<endl;
    }
}