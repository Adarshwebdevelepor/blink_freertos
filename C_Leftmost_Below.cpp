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
        ll mini=vec[0];
        int trig=0;
        for(int i=1;i<n;i++){
            if(2*mini<=vec[i]) {
                trig=1;
                break;
            }
            mini=min(mini,vec[i]);
        }
        if(trig==1) cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    }
}