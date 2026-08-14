#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll n,x,y;
        cin>>n>>x>>y;
        map<ll,vector<ll>> unmp1;
        for(int i=0;i<n;i++){
            ll a;
            cin>>a;
            unmp1[a%x].push_back(a%y);
        }
        // for(auto x:unmp1){
        //     cout<<x.first<<" -- ";
        //     for(auto y:x.second) cout<<y<<" ";
        //     cout<<endl;
        // }
        ll res=0;
        ll extra=0;
        for(auto num1:unmp1){
            ll req=x-num1.first;
            // cout<<num1.first<<" --- "<<req<<endl;
            map<ll,ll> temp1;
            if(unmp1.find(req)==unmp1.end() and num1.first!=0) continue;
            else if(num1.first==req or num1.first==0){
                // cout<<"A"<<endl;
                for(auto num:num1.second) temp1[num]++;
                for(auto num:temp1) extra+=((num.second-1)*num.second)/2;
                // cout<<" @ "<<extra<<endl;
                continue;
            }    
            map<ll,ll> temp2;
            for(auto num2:num1.second) temp1[num2]++;
            for(auto num2:unmp1[req]) temp2[num2]++;
            for(auto num:temp1){
                res+=(num.second*temp2[num.first]);
            }
            // cout<<extra<<endl;
        }
        cout<<res/2+extra<<endl;
    }
}