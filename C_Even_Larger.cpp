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
        ll res=0;
        int ind=0;
        while(ind<n){
            ll o=vec[ind];
            if(ind+2<n) o+=vec[ind+2];
            if(ind+1<n){
                if(o>vec[ind+1]){
                    res+=(o-vec[ind+1]);
                    if(ind+2<n) {
                        ll temp=(o-vec[ind+1]);
                        vec[ind+2]=max((ll)0,vec[ind+2]-temp);
                    }
                }
            }
            ind+=2;
        }
        cout<<res<<endl;
    }
}