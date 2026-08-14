#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        int n,m,p,q;
        cin>>n>>m>>p>>q;
        if(n%p==0){
            int div=n/p;
            if(m==div*q) cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }
        else{
            cout<<"YES"<<endl;
        }
        
    }
}