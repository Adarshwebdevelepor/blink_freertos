#include<bits/stdc++.h>
using namespace std;

int main(){
    int tc;
    cin>>tc;
    while(tc--){
        long long n;
        cin>>n;
        if(n%2!=0){
            cout<<"YES"<<endl;
            continue;
        }
        int trig=0;
        while(n>1){
            n=(long long)n/2;
            if(n%2!=0 and n>1){
                trig=1;
                break;
            }
        }
        if(trig==1) cout<<"YES"<<endl;
        else cout<<"NO"<<endl;
    }
}