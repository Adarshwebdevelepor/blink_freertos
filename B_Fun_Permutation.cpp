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
        ll sm=n+1;
        for(int i=0;i<n;i++){
            cout<<sm-vec[i]<<" ";
        }
        cout<<endl;
    }
}