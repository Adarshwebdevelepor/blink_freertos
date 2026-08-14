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
        unordered_set<ll> unst;
        int trig=0;
        for(int i=0;i<n;i++) {
            if(unst.find(vec[i])!=unst.end()){
                trig=1;
                break;
            }
            unst.insert(vec[i]);
        }
        if(trig) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}