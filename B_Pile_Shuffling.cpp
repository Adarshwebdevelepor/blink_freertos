#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    ios::sync_with_stdio(false);
    cin.tie(0);
    int tc;
    cin>>tc;
    while(tc--){
        int n;
        cin>>n;
        ll res=0;
        ll a,b,c,d;
        for(int i=0;i<n;i++){
            cin>>a>>b>>c>>d;
            if(c<a and d<b){
                res+=(a-c);
                res+=((b-d)+c);
            }
            else if(d<b){
                res+=(b-d+a);
            }
            else if(c<a){
                res+=(a-c);
            }
            // cout<<res<<endl;
        }
        cout<<res<<endl;
    }
}