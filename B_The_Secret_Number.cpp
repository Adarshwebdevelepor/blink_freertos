#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll n;
        cin>>n;
        ll temp=10;
        vector<ll> res; 
        while(temp+1<=n){
            ll ntemp=temp+1;
            if(n%ntemp==0){ 
              res.push_back(n/ntemp);
            }
            temp=temp*10;
        }
        if(res.size()==0){
            cout<<0<<endl;
            continue;
        }
        cout<<res.size()<<endl;
        for(int j=res.size()-1;j>=0;j--) cout<<res[j]<<" ";
        cout<<endl;
    }
}