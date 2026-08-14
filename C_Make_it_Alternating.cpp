#include<bits/stdc++.h>
using namespace std;
#define ll long long
ll mod=998244353;

ll getfact(ll sm){
    ll num=1;
    while(sm>0){
        num=(sm*num)%mod;
        sm--;
    }
    return num;
}

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        string s;
        cin>>s;
        vector<int> vec;
        int i=1;
        while(i<s.size()){
            int count=1;
            while(i<s.size() and s[i]==s[i-1]){
                count++;
                i++;
            }
            if(count>1) vec.push_back(count);
            i++;
        }
        ll sm=0;
        ll num=1;
        for(auto x:vec) {
            sm+=x;
            num=(num*x)%mod;
        }
        sm-=vec.size();
        ll fact=getfact(sm);
        ll res=(fact*num)%mod;
        cout<<sm<<" ";
        cout<<res<<endl;
    }
}