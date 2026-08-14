#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long n,k;
        cin>>n>>k;
        long long trig=n;
        for(long long i=1;i*i<=n;i++){
            if(n%i==0 and n/i<=k){
                trig=min(trig,i);
            }
            else if(n%i==0 and i<=k){
                trig=min(trig,n/i);
            }
        }
        cout<<trig<<endl;
    }
}