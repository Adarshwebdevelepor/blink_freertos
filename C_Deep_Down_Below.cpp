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
        vector<pair<int,int>> temp;
        for(int i=0;i<n;i++){
            int k;
            cin>>k;
            ll maxi=0;
            for(int j=0;j<k;j++){
                ll a;
                cin>>a;
                a-=j;
                maxi=max(maxi,a);
            }
            temp.push_back({maxi,k});
        }
        sort(temp.begin(),temp.end());
        ll res=0;
        ll curr=0;
        for(int i=0;i<n;i++){
            if(curr<=temp[i].first){
                res+=(temp[i].first-curr+1);
                curr=temp[i].first+1;
            }
            curr+=temp[i].second;
        }
        cout<<res<<endl;
    }
}