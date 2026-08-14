#include<bits/stdc++.h>
using namespace std;

#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll w,h,a,b;
        cin>>w>>h>>a>>b;
        vector<ll> x(2);
        vector<ll> y(2);
        cin>>x[0]>>y[0]>>x[1]>>y[1];
        if(x[0]>x[1])  swap(x[0],x[1]);
        if(y[0]>y[1]) swap(y[0],y[1]);
        if(x[0]!=x[1] and y[0]!=y[1]){
            if((x[1]-x[0])%a==0 or (y[1]-y[0])%b==0) cout<<"Yes"<<endl;
            else cout<<"No"<<endl;
        }
        else if(x[1]==x[0]){
            if((y[1]-y[0])%b==0) cout<<"Yes"<<endl;
            else cout<<"No"<<endl;
        }
        else{
            if((x[1]-x[0])%a==0) cout<<"Yes"<<endl;
            else cout<<"No"<<endl;
        }
            
    }
}