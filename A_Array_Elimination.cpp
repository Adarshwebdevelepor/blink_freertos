#include<bits/stdc++.h>
using namespace std;
#define ll long long 

void getprime(map<int,int>&mp,ll a){
   for(int i=0;i<31;i++){
    if((1LL<<i)&a) mp[i]++;
   }
}

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        map<int,int> mp;
        for(int i=0;i<n;i++){
            ll a;
            cin>>a;
            getprime(mp,a);
        }
        vector<int> vec;
        for(auto x:mp) vec.push_back(x.second);
        // for(int i=0;i<vec.size();i++) cout<<vec[i]<<" ";
        // cout<<endl;
        if(vec.size()==0){
            for(int i=1;i<=n;i++) cout<<i<<" ";
            cout<<endl;
            continue;
        }
        int hcf=vec[0];
        for(int i=1;i<vec.size();i++) hcf=__gcd(hcf,vec[i]);
        for(int i=1;i<=n;i++){
            if(hcf%i==0) cout<<i<<" ";
        }
        cout<<endl;
    }
}