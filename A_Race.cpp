#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long a,x,y;
        cin>>a>>x>>y;
        long long p=min(x,y);
        long long q=max(x,y);
        if(a>p and a<q) cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    }
}