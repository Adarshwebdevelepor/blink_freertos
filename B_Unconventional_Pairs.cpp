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
        for(int i=0;i<n;i++) cin>>vec[i];
        sort(vec.begin(),vec.end());
        ll res=0;
        for(int i=1;i<n;i+=2){
            res=max(res,vec[i]-vec[i-1]);
        }
        cout<<res<<endl;
    }
}