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
        int trig=0;
        for(int i=0;i<n;i++){
            if(vec[i]!=vec[n-i-1]){
                trig=1;
                break;
            }
        }
        if(trig) cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    }
}
