#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,m;
        cin>>n>>m;
        vector<ll> vec(n);
        for(int i=0;i<n;i++) {
            cin>>vec[i];
            vec[i]=(vec[i]%m);
        }
        sort(vec.begin(),vec.end());
        
    }
}