#include<bits/stdc++.h>
using namespace std;
#define ll long long 

ll product(string r){
    while(r.size()>0 and r[0]=='0') r.erase(r.begin());
    if(r.size()==0) return -1;
    ll pr=1;
    for(int i=0;i<r.size();i++) pr=(ll)pr*(r[i]-'0');
    return pr;
}

ll getans(string str){
    ll ans=0;
    for(int i=0;i<str.size();i++){
        ans=((ll)ans*10+(ll)(str[i]-'0'));
    }
    return ans;
}

int main(){
    ll l,r;
    cin>>l>>r;
    string low=to_string(l);
    string high=to_string(r);
    while(low.size()<high.size()) low.insert(low.begin(), '0');
    // cout<<low<<endl;
    ll ans=product(high);
    string fans=high;
    // cout<<ans<<"@"<<endl;
    for(int i=0;i<high.size();i++){
        string str=high.substr(0,i);
        int temp=high[i]-1;
        if(temp<0) continue;
        if(high[i]!=low[i]) str+=char(temp);
        else continue;
        str+=string(high.size()-str.size(),'9');
        // cout<<str<<endl;
        ll res=product(str);
        if(res>ans) {
            ans=res;
            fans=str;
        }
    }
    cout<<getans(fans)<<endl;
}