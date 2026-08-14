#include<bits/stdc++.h>
using namespace std;
#define ll long long

void solve(){
    ll n,l,r;
    cin>>n>>l>>r;
    vector<int> res(n);
    int trig=0;
    for(int i=1;i<=n;i++){
        ll temp=(r/i)*i;
        if(temp<l) {
            trig=1;
            break;
        }
        res[i-1]=temp;
    }
    if(trig==1){
        cout<<"NO"<<endl;
    }
    else{
        cout<<"YES"<<endl;
        for(int i=0;i<n;i++) cout<<res[i]<<" ";
        cout<<endl;
    }

}

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        solve();
    }
}