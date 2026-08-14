#include<bits/stdc++.h>
using namespace std;
#define ll long long 


int main(){
    int tc;
    cin>>tc;
    while(tc--){
        ll a,b;
        cin>>a>>b;
        if(a%2==0){
            if(b%2!=0){
                cout<<-1<<endl;
                continue;
            }
            cout<<(ll)(a*(b/2)+2)<<endl;
        }
        else{
            if(b%4==0){
                cout<<(ll)(a*(b/2)+2)<<endl;
            }
            else if(b%2==0){
                cout<<-1<<endl;
                continue;
            }
            else{
                cout<<(ll)((ll)a*b+1)<<endl;
            }
        }
    }
}