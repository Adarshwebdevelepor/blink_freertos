#include<bits/stdc++.h>
using namespace std;
#define ll long long

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll n,a,b;
        cin>>n>>a>>b;
        if(b>=a){
            if(n%2==0 and b%2==0) cout<<"YES"<<endl;
            else if(n%2!=0 and b%2!=0) cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }
        else{
            if(n%2==0 and a%2==0 and b%2==0) cout<<"YES"<<endl;
            else if(n%2!=0 and a%2!=0 and b%2!=0) cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }
    }
}