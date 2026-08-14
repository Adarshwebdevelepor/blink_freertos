#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll n,k;
        cin>>n>>k;
        vector<vector<ll>> vec(n,vector<ll>(3));
        for(int i=0;i<n;i++){
            for(int j=0;j<3;j++) cin>>vec[i][j];
        }
        for(int i=0;i<n;i++) sort(vec[i].begin(),vec[i].end());
        sort(vec.begin(),vec.end());
        for(int i=0;i<n;i++){
            if(vec[i][1]>k){
                if(vec[i][0]<=k) k=vec[i][1];
                else break;
            }
        }
        cout<<k<<endl;
    }
}