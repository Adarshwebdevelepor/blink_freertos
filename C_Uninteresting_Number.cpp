#include<bits/stdc++.h>
using namespace std;
#define ll long long 

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll n;
        cin>>n;
        ll sm=0;
        string s=to_string(n);
        for(int i=0;i<s.size();i++) sm+=(s[i]-'0');
        ll rem=(9-(sm%9))%9;
        if(rem==0){
            cout<<"YES"<<endl;
            continue;
        }
        
    }
}