#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        vector<ll> vec(n+1);
        for(int i=1;i<=n;i++){
            cin>>vec[i];
            if(i%2!=0) vec[i]=-vec[i];
        }
        set<ll> unst;
        unst.insert(0);
        int trig=0;
        ll sm=0;
        for(int i=1;i<=n;i++){
            sm=sm+vec[i];
            if(unst.find(sm)!=unst.end()){
                trig=1;
                break;
            }
            unst.insert(sm);
        }
        if(trig) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}