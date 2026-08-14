#include<bits/stdc++.h>
using namespace std;
#define ll long long 


int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        map<ll,vector<ll>> mp;
        vector<ll> vec(n);
        for(int i=0;i<n;i++){
            cin>>vec[i];
            mp[vec[i]].push_back(i);
        }
        vector<ll> res(n);
        int trig=0;
        ll num=1;
        // for(auto x:mp){
        //     cout<<x.first<<" -> ";
        //     cout<<x.second.size()<<endl;
        // }
        for(auto x:mp){
            if(x.second.size()%x.first!=0){
                trig=1;
                break;
            }
            ll temp=0;
            for(auto y:x.second){
                res[y]=num;
                temp++;
                if(temp%x.first==0) num++;
            }
        }
        if(trig==1){
            cout<<-1<<endl;
            continue;
        }
        for(auto x:res) cout<<x<<" ";
        cout<<endl;
    }
}