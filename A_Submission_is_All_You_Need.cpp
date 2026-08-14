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
        for(int i=0;i<n;i++){
            if(vec[i]==0) res++;
            else res+=vec[i];
        }
        cout<<res<<endl;
    }
}